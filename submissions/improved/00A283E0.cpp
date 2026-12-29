// flags: icl
#include <string.h>

extern "C" void *__stdcall lib_90CD3D(int bytes);
extern "C" bool __stdcall lib_90CD4A(void *block);
extern "C" int __stdcall lib_90CD65(void *stream, void *dst, int bytes);
extern "C" int __stdcall lib_90CDB3(void *stream, __int64 position);
extern "C" __int64 __stdcall lib_90CDCC(void *stream);  // size of the stream
// Number of n bytes at p, in the byte order of the platform.
int lib_A2DEA0(void *p, int n, int platform);
// Kind of a chunk, from its code: 0 unknown, 1 image, 2 palette, 3 to 8 attachments.
int lib_A25BA0(char *shape, int platform);

// A chunk of a shape and its size in bytes.
struct ShapeChunk {
	char *data;
	int bytes;
};

// One shape: its image and the chunks attached to it.
struct ShapeEntry {
	char name[4];
	ShapeChunk image;
	char paletteName[4];
	ShapeChunk palette;
	ShapeChunk chunk_0x18;
	ShapeChunk chunk_0x20;
	ShapeChunk longName;
	ShapeChunk chunk_0x30;
	ShapeChunk chunk_0x38;
	ShapeChunk chunk_0x40;
	int flags;
	int compression;
	int loadedBytes;
	int align;  // mask, 0 to keep the current one
};

struct ShapeGroup {
	int count;
	ShapeEntry entries[1];
};

// Loads the chunks of one shape into entry; 0 if there is none.
int lib_A27BB0(char *shape, char *fileStart, char *fileEnd, int fileBytes, char *palette, ShapeEntry *entry, int platform);
// Reorders the mipmapped cube maps of the group; 0 if there is no memory.
int lib_A27580(ShapeGroup *group, int platform, int align);
// Gives every mip level an entry of its own.
ShapeGroup *lib_A26B00(ShapeGroup *group, int platform, int align);

struct FileHeader {
	char id[4];
	int bytes;
	int count;
	char directoryId[4];
};

// One entry of the directory after the file header.
struct DirectoryEntry {
	char name[4];
	int offset;
};

// Header of the files of platform 3. The names of all shapes follow, then their offsets.
struct FileHeader3 {
	int bytes;
	unsigned short count;
};

struct RecordHeader {
	unsigned char id[4];
	int bytes;
};

// The small functions below are inlined into 00A283E0, as in the original: they decide the order of the blocks.

__forceinline unsigned int ReadId(char *p)
{
	unsigned char *bytes = (unsigned char *)p;

	return (bytes[0] << 24) | (bytes[1] << 16) | (bytes[2] << 8) | bytes[3];
}

#define GROUP_BYTES(count) ((count) * sizeof(ShapeEntry) + sizeof(int))

__forceinline bool HasId(char *p, unsigned int id)
{
	bool same = false;

	if (ReadId(p) == id)
		same = true;
	return same;
}

__forceinline bool ReadBytes(void *stream, void *dst, int bytes)
{
	if (lib_90CD65(stream, dst, bytes) == bytes)
		return true;
	else
		return false;
}

// Reads the file header: its size and the number of shapes. False if the stream is too short.
__forceinline bool ReadHeader(void *stream, int platform, int *headerBytes, int *count)
{
	FileHeader header;
	FileHeader3 header3;
	int ok;

	if (platform == 3) {
		if (lib_90CD65(stream, &header3, 6) == 6)  // without the padding at the end of the struct
			ok = true;
		else
			ok = false;
		*headerBytes = 6;
		*count = header3.count;
	} else {
		ok = ReadBytes(stream, &header, sizeof(header));
		*headerBytes = sizeof(header);
		*count = lib_A2DEA0(&header.count, 4, platform);
	}
	return ok;
}

// 0 for the platforms whose files have a directory, 1 for those with a chain of records.
__forceinline int PlatformClass(int platform)
{
	return platform / 10;
}

// A record starts with its id and its size, which is little-endian on every platform.
__forceinline int RecordBytes(char *record)
{
	return ((RecordHeader *)record)->bytes;
}

#pragma code_seg(".text$00A283E0")
// Reads all shapes of a stream into a new group. A stream that starts with fileId is read as a chain of chunks. Otherwise
// hasDirectory must be set: platforms below 10 have a header with a directory, 10 to 19 a chain of chunks. The chunks are
// records with the id recordId or fileId, or one bare shape.
int lib_A283E0(void *stream, ShapeGroup **outGroup, int hasDirectory, int platform, int recordId, int fileId, int align)
{
	ShapeGroup *group = 0;
	bool isChain = false;
	char *palette = 0;
	char id[16];
	ShapeEntry entry;
	int bytes;
	int result;

	lib_90CDB3(stream, 0);
	if (lib_90CD65(stream, id, 16) == 16) {
		if (HasId(id, fileId))
			isChain = true;
	}
	lib_90CDB3(stream, 0);

	if (!isChain && hasDirectory && PlatformClass(platform) == 0) {
		int ok;
		int headerBytes, count;

		ok = ReadHeader(stream, platform, &headerBytes, &count);
		if (ok) {
			int fileBytes = (int)lib_90CDCC(stream);
			char *buffer;

			bytes = fileBytes - headerBytes;
			buffer = (char *)lib_90CD3D(bytes);

			if (buffer) {
				char *end = buffer + bytes;

				if (lib_90CD65(stream, buffer, bytes) == bytes) {
					group = (ShapeGroup *)lib_90CD3D(GROUP_BYTES(count));
					if (group) {
						int pass, i;

						group->count = 0;
						// The first pass finds the palette, the second one loads the shapes.
						for (pass = 0; pass < 2; pass++) {
							for (i = 0; i < count; i++) {
								char *shape;
								unsigned int name;

								if (platform == 3) {
									shape = buffer - headerBytes + count * 8 + ((int *)(buffer + count * 4))[i] + 6;
									name = ReadId(buffer + i * 4);
									if (pass == 0) {
										// The first word of the shape header is stored last.
										char swapped[16];

										memcpy(swapped + 4, shape, 12);
										memcpy(swapped, shape + 12, 4);
										memcpy(shape, swapped, 16);
									}
								} else {
									DirectoryEntry *item = &((DirectoryEntry *)buffer)[i];

									shape = buffer - headerBytes + lib_A2DEA0(&item->offset, 4, platform);
									name = ReadId(item->name);
								}

								if ((name & 0xff000000) == '!' << 24) {
									palette = shape;
									if (name != '!x00' && name != '!eg0' && name != '!cg0' && platform == 3) {
										shape[0] = 0x22;
										shape[1] = 0;
										shape[2] = 0;
										shape[3] = 0;
									}
								}

								if (pass == 1 &&
									lib_A27BB0(shape, buffer - headerBytes, end, fileBytes, palette, &entry, platform)) {
									ShapeEntry *added = &group->entries[group->count];

									*added = entry;
									added->name[0] = (char)(name >> 24);
									added->name[1] = (char)(name >> 16);
									added->name[2] = (char)(name >> 8);
									added->name[3] = (char)name;
									group->count++;
								}
							}
						}
					}
				}
				lib_90CD4A(buffer);
			}
		}
	}

	if (isChain || (hasDirectory && PlatformClass(platform) == 1)) {
		char *buffer = (char *)lib_90CD3D((int)lib_90CDCC(stream));

		if (buffer) {
			char *end;

			bytes = (int)lib_90CDCC(stream);
			end = buffer + bytes;

			if (lib_90CD65(stream, buffer, bytes) == bytes) {
				int count = 0;
				int offset = 0;
				char *record;

				record = buffer;
				do {
					if (offset >= bytes - 8)
						break;
					if (HasId(record, recordId) || HasId(record, fileId)) {
						count++;
					} else if (offset == 0 && count == 0 && lib_A25BA0(record, platform)) {
						count++;
						break;
					}
					offset += RecordBytes(record);
					if (offset < 0 || offset > lib_90CDCC(stream) - 8)
						break;
					record = buffer + offset;
				} while (true);

				if (count) {
					group = (ShapeGroup *)lib_90CD3D(GROUP_BYTES(count));
					if (group) {
						int i;

						group->count = count;
						offset = 0;
						record = buffer;
						for (i = 0; i < count; i++) {
							if (HasId(record, recordId)) {
								if (lib_A27BB0(record + 8, buffer, end, bytes, 0, &entry, platform))
									group->entries[i] = entry;
							} else if (HasId(record, fileId)) {
								if (lib_A27BB0(record + lib_A2DEA0(record + 0x1c, 4, platform), buffer, end, bytes, 0,
									&entry, platform))
									group->entries[i] = entry;
							} else if (lib_A25BA0(record, platform)) {
								if (lib_A27BB0(record, buffer, end, bytes, 0, &entry, platform))
									group->entries[i] = entry;
							}
							offset += RecordBytes(record);
							if (offset >= 0 && offset <= lib_90CDCC(stream) - 8)
								record = buffer + offset;
							else
								break;
						}
					}
				}
			}
			lib_90CD4A(buffer);
		}
	}

	result = lib_A27580(group, platform, align);
	*outGroup = lib_A26B00(group, platform, align);
	if (*outGroup)
		result = 1;
	return result;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A283E0
