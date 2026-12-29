// flags: icl
// Origin: Gimex, the EA image library that is linked into the game.
#include <string.h>

extern "C" void *__stdcall lib_90CD3D(int bytes);
extern "C" bool __stdcall lib_90CD4A(void *block);
extern "C" int __stdcall lib_90CD8C(void *stream, const void *src, int bytes);
extern "C" int __stdcall lib_90CDB3(void *stream, __int64 position);
extern "C" __int64 __stdcall lib_90CDCC(void *stream);  // size of the stream
// Writes a number of n bytes at p, in the byte order of the platform.
void lib_A2DDE0_00A23B90(unsigned char *p, unsigned int value, int n, int platform);

// A chunk of a shape and its size in bytes.
struct ShapeChunk_00A23B90 {
	unsigned char *data;
	int bytes;
};

// One shape: its image and the chunks attached to it.
struct ShapeEntry_00A23B90 {
	unsigned char name[4];
	ShapeChunk_00A23B90 image;
	unsigned char paletteName[4];
	ShapeChunk_00A23B90 palette;
	ShapeChunk_00A23B90 chunk_0x18;
	ShapeChunk_00A23B90 chunk_0x20;
	ShapeChunk_00A23B90 longName;
	ShapeChunk_00A23B90 chunk_0x30;
	ShapeChunk_00A23B90 chunk_0x38;
	ShapeChunk_00A23B90 chunk_0x40;
	int flags;
	int compression;
	int loadedBytes;
	int align;  // mask, 0 to keep the current one
};

struct ShapeGroup_00A23B90 {
	int count;
	ShapeEntry_00A23B90 entries[1];
};

// ShapeEntry::flags of the first entry, for the whole file
#define ENTRY_NAMED_PALETTES 0x100     // every palette has an entry of its own in the directory
#define ENTRY_KEEP_MIPMAPS   0x200     // mip levels stay separate shapes
#define ENTRY_UNSORTED       0x400     // platform 3: do not sort the directory by name
#define ENTRY_A354           0x400000

// Merges the mip levels of a shape into one entry.
void lib_A1DA10_00A23B90(ShapeGroup_00A23B90 *group, int platform, int unused, int mipAlign);
// Reorders mipmapped cube maps.
void lib_A1E680_00A23B90(ShapeGroup_00A23B90 *group, int platform, int unused, int mipAlign);
// Pads the images that have a palette.
void lib_A1E8F0_00A23B90(ShapeGroup_00A23B90 *group, int platform, int align);
// Links the chunks of every shape. Returns the padding in front of the last large image.
int lib_A1E9C0_00A23B90(ShapeGroup_00A23B90 *group, int platform, int packedAlign, int align);

struct FileHeader_00A23B90 {
	unsigned char id[4];
	int bytes;
	unsigned char count[4];
	unsigned char directoryId[4];
};

// Header of the files of platform 3.
struct FileHeader3_00A23B90 {
	int bytes;
	unsigned short count;
};

struct ShapeName_00A23B90 {
	unsigned char text[4];
};

// One entry of the directory. The offset is in the byte order of the platform.
struct DirectoryEntry_00A23B90 {
	unsigned char name[4];
	unsigned char offset[4];
};

struct RecordHeader_00A23B90 {
	unsigned char id[4];
	int bytes;
};

#define SHAPE_HEADER_BYTES 16
#define SHAPE_COMPRESSED   0x80
#define LARGE_IMAGE_BYTES  0x800000
#define DIRECTORY_BYTES(count) ((count) * 8)

// The directory: entries, or for platform 3 all names and then all offsets.
#define ITEMS(directory)           ((DirectoryEntry_00A23B90 *)(directory))
#define NAMES3(directory)          ((ShapeName_00A23B90 *)(directory))
#define OFFSETS3(directory, count) ((int *)&NAMES3(directory)[count])

#define READ_ID(p) (((p)[0] << 24) | ((p)[1] << 16) | ((p)[2] << 8) | (p)[3])
#define WRITE_ID(p, id) \
	(p)[0] = (unsigned char)((unsigned int)(id) >> 24); \
	(p)[1] = (unsigned char)((unsigned int)(id) >> 16); \
	(p)[2] = (unsigned char)((unsigned int)(id) >> 8); \
	(p)[3] = (unsigned char)(id);

#define WRITE_CHUNK(data, bytes) \
	if (ok && data) { \
		if (lib_90CD8C(stream, data, bytes) == bytes) \
			ok = 1; \
		else \
			ok = 0; \
	}

// Reads the names of two neighbouring directory entries as numbers.
__forceinline void ReadNamePair_00A23B90(const ShapeName_00A23B90 *names, int &id, int &nextId)
{
	id = READ_ID(names[0].text);
	nextId = READ_ID(names[1].text);
}

#pragma code_seg(".text$00A23B90")
// Writes the shapes of the group. With hasHeaders they follow a directory (recordMode 0) or each stands in a record with the
// given id (recordMode 1); without it only the chunks (and the filler before a large image) are written.
int lib_A23B90_00A23B90(void *stream, ShapeGroup_00A23B90 *group, int platform, int recordMode, int hasHeaders, unsigned int fileId,
	int align, int paletteAlign, int unused, int mipAlign, int packedAlign)
{
	int ok;
	unsigned char *directory = 0;
	int itemsPerShape = 1;
	bool namedPalettes = false;
	int count;
	int padding;
	int bytes;
	int i;
	FileHeader_00A23B90 header;

	if (group->count > 0 && !(group->entries[0].flags & ENTRY_KEEP_MIPMAPS))
		lib_A1DA10_00A23B90(group, platform, unused, mipAlign);
	lib_A1E680_00A23B90(group, platform, unused, mipAlign);
	lib_A1E8F0_00A23B90(group, platform, paletteAlign);
	padding = lib_A1E9C0_00A23B90(group, platform, packedAlign, align);

	// The header and the directory are written again at the end.
	if (recordMode == 0 && hasHeaders) {
		bytes = platform == 3 ? 6 : 16;
		if (lib_90CD8C(stream, &header, bytes) == bytes)
			ok = 1;
		else
			ok = 0;
	} else {
		ok = 1;
	}
	if (ok) {
		if (recordMode == 0 && hasHeaders) {
			count = group->count;
			if (group->entries[0].flags & ENTRY_NAMED_PALETTES) {
				switch (platform) {
				case 2:
				case 3:
					itemsPerShape = 2;
					count *= 2;
					namedPalettes = true;
					break;
				}
			}
			bytes = DIRECTORY_BYTES(count);
			if (bytes) {
				directory = (unsigned char *)lib_90CD3D(bytes);
				if (!directory)
					ok = 0;
				if (ok) {
					if (lib_90CD8C(stream, directory, bytes) == bytes)
						ok = 1;
					else
						ok = 0;
				}
			}
		}

		if (ok) {
			for (i = 0; i < group->count; i++) {
				unsigned char *image = group->entries[i].image.data;
				int imageBytes = group->entries[i].image.bytes;
				unsigned char *palette = group->entries[i].palette.data;
				int paletteBytes = group->entries[i].palette.bytes;
				unsigned char *chunk40 = group->entries[i].chunk_0x40.data;
				int chunk40Bytes = group->entries[i].chunk_0x40.bytes;
				unsigned char *chunk18 = group->entries[i].chunk_0x18.data;
				int chunk18Bytes = group->entries[i].chunk_0x18.bytes;
				unsigned char *chunk30 = group->entries[i].chunk_0x30.data;
				int chunk30Bytes = group->entries[i].chunk_0x30.bytes;
				unsigned char *longName = group->entries[i].longName.data;
				int longNameBytes = group->entries[i].longName.bytes;
				unsigned char *chunk20 = group->entries[i].chunk_0x20.data;
				int chunk20Bytes = group->entries[i].chunk_0x20.bytes;
				unsigned char *chunk38 = group->entries[i].chunk_0x38.data;
				int chunk38Bytes = group->entries[i].chunk_0x38.bytes;
				int isLarge;
				int position, palettePosition;
				unsigned int id;

				if (imageBytes > LARGE_IMAGE_BYTES)
					isLarge = true;
				else
					isLarge = false;
				position = (int)lib_90CDCC(stream);
				if (group->entries[i].align)
					align = group->entries[i].align;

				if (recordMode == 0 && hasHeaders) {
					int gap;

					if (image && (image[0] & SHAPE_COMPRESSED))
						gap = ((position + packedAlign + SHAPE_HEADER_BYTES + 8) & ~packedAlign) - position - (SHAPE_HEADER_BYTES + 8);
					else
						gap = ((position + align + SHAPE_HEADER_BYTES) & ~align) - position - SHAPE_HEADER_BYTES;
					if (gap > 0) {
						char *filler = (char *)lib_90CD3D(align + 1);

						memset(filler, 0, align + 1);
						memcpy(filler, "Buy ERTS", 8);
						if (lib_90CD8C(stream, filler, gap) == gap)
							ok = 1;
						else
							ok = 0;
						lib_90CD4A(filler);
						position += gap;
					}
				}

				palettePosition = imageBytes + position;
				if (platform == 3) {
					// Offsets of platform 3 start after the directory.
					position = position - DIRECTORY_BYTES(count) - 6;
					palettePosition = palettePosition - DIRECTORY_BYTES(count) - 6;
				}

				if (recordMode == 0 && hasHeaders) {
					if (platform == 3) {
						// All names, then all offsets.
						if (namedPalettes) {
							int index = i * itemsPerShape;

							id = READ_ID(group->entries[i].paletteName);
							WRITE_ID(NAMES3(directory)[index].text, id);
							OFFSETS3(directory, count)[index] = palettePosition;
							id = READ_ID(group->entries[i].name);
							WRITE_ID(NAMES3(directory)[index + 1].text, id);
							OFFSETS3(directory, count)[index + 1] = position;
						} else {
							int index = i * itemsPerShape;

							id = READ_ID(group->entries[i].name);
							WRITE_ID(NAMES3(directory)[index].text, id);
							OFFSETS3(directory, count)[index] = position;
						}
					} else {
						if (namedPalettes) {
							DirectoryEntry_00A23B90 *item;

							id = READ_ID(group->entries[i].paletteName);
							item = &ITEMS(directory)[i * itemsPerShape];
							WRITE_ID(item[0].name, id);
							lib_A2DDE0_00A23B90(item[0].offset, palettePosition, 4, platform);
							id = READ_ID(group->entries[i].name);
							WRITE_ID(item[1].name, id);
							lib_A2DDE0_00A23B90(item[1].offset, position, 4, platform);
						} else {
							id = READ_ID(group->entries[i].name);
							WRITE_ID(ITEMS(directory)[i].name, id);
							lib_A2DDE0_00A23B90(ITEMS(directory)[i].offset, position, 4, platform);
						}
					}
				}

				if (recordMode == 1 && hasHeaders) {
					RecordHeader_00A23B90 record;
					int total;

					total = imageBytes + paletteBytes + chunk40Bytes + chunk18Bytes + chunk30Bytes + longNameBytes +
						chunk20Bytes + chunk38Bytes + sizeof(record);
					WRITE_ID(record.id, fileId);
					record.bytes = total;
					ok = lib_90CD8C(stream, &record, sizeof(record));
				}

				if (!isLarge) {
					WRITE_CHUNK(image, imageBytes)
				}
				WRITE_CHUNK(palette, paletteBytes)
				WRITE_CHUNK(chunk40, chunk40Bytes)
				WRITE_CHUNK(chunk18, chunk18Bytes)
				WRITE_CHUNK(chunk30, chunk30Bytes)
				WRITE_CHUNK(longName, longNameBytes)
				WRITE_CHUNK(chunk20, chunk20Bytes)
				WRITE_CHUNK(chunk38, chunk38Bytes)
				if (isLarge) {
					if (padding > 0) {
						char *filler = (char *)lib_90CD3D(align + 1);

						memset(filler, 0, align + 1);
						memcpy(filler, "EASports", 8);
						if (lib_90CD8C(stream, filler, padding) == padding)
							ok = 1;
						else
							ok = 0;
						lib_90CD4A(filler);
					}
					WRITE_CHUNK(image, imageBytes)
				}
			}

			if (ok && platform == 3 && !(group->entries[0].flags & ENTRY_UNSORTED)) {
				int j;

				for (i = 0; i < count; i++) {
					for (j = 0; j < count - 1; j++) {
						int id = 0;
						int nextId = 0;
						ReadNamePair_00A23B90(&NAMES3(directory)[j], id, nextId);
						int position = OFFSETS3(directory, count)[j];
						int nextPosition = OFFSETS3(directory, count)[j + 1];

						if (id > nextId) {
							ShapeName_00A23B90 *name = &NAMES3(directory)[j];
							int *offset = &OFFSETS3(directory, count)[j];

							WRITE_ID(name[0].text, nextId);
							WRITE_ID(name[1].text, id);
							offset[0] = nextPosition;
							offset[1] = position;
						}
					}
				}
			}

			if (ok && recordMode == 0 && hasHeaders) {
				lib_90CDB3(stream, 0);
				if (platform == 3) {
					FileHeader3_00A23B90 header3;

					header3.bytes = (int)lib_90CDCC(stream);
					header3.count = (unsigned short)count;
					lib_90CD8C(stream, &header3, 6);  // without the padding at the end of the struct
				} else {
					WRITE_ID(header.id, fileId);
					header.bytes = (int)lib_90CDCC(stream);
					lib_A2DDE0_00A23B90(header.count, count, 4, platform);
					if (group->entries[0].flags & ENTRY_A354) {
						header.directoryId[0] = 'A';
						header.directoryId[1] = '3';
						header.directoryId[2] = '5';
						header.directoryId[3] = '4';
					} else {
						header.directoryId[0] = 'G';
						header.directoryId[1] = '3';
						header.directoryId[2] = '5';
						header.directoryId[3] = '4';
					}
					lib_90CD8C(stream, &header, 16);
				}
				bytes = DIRECTORY_BYTES(count);
				if (lib_90CD8C(stream, directory, bytes) == bytes)
					ok = 1;
				else
					ok = 0;
			}
		}
	}
	if (directory)
		lib_90CD4A(directory);
	return ok;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
