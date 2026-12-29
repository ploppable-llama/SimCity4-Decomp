// flags: icl
extern "C" void *__stdcall lib_90CD3D(int bytes);
extern "C" bool __stdcall lib_90CD4A(void *block);
// Writes a number of n bytes at p, in the byte order of the platform.
void lib_A2DDE0(char *p, unsigned int value, int n, int platform);
// Kind of a chunk, from its code: 0 unknown, 1 image, 2 palette, 3 to 8 attachments.
int lib_A25BA0(char *shape, int platform);
// Copies a chunk to a new block and unpacks it; *bytes is the size of the copy.
char *lib_A27A30(char *shape, char *fileEnd, int *bytes, int platform);
// Offset of the next chunk of the same shape, 0 for the last one.
int lib_A26AE0(char *shape, int platform);
// Number of colours of a palette and the index of the first one.
int lib_A263C0(char *palette, int *first, int bits, int platform);
bool __stdcall lib_A59B20(char *data);  // RefPack
bool __stdcall lib_A597C0(char *data);  // block-compressed
int lib_A42840(char *data);             // 'GM'

#define SHAPE_HEADER_BYTES 16
#define SHAPE_COMPRESSED   0x80
#define ID_MVLZ            0x4d564c5a  // 'MVLZ'
#define BE32(p) ((((unsigned char *)(p))[0] << 24) | (((unsigned char *)(p))[1] << 16) | \
	(((unsigned char *)(p))[2] << 8) | ((unsigned char *)(p))[3])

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

// ShapeEntry::flags
#define ENTRY_NO_PALETTE    1         // an image (not of code 0x64) without a palette of its own
#define ENTRY_NO_IMAGE      2         // the shape had no image; one was made up
#define ENTRY_NO_CHUNK_38   0x20
#define ENTRY_BLOCK_PACKED  0x100000

// ShapeEntry::compression
#define COMPRESSION_NONE    0
#define COMPRESSION_REFPACK 2
#define COMPRESSION_BLOCKS  3
#define COMPRESSION_GM      4

// The small functions below are inlined into 00A27BB0, as in the original: whether a condition or an assignment
// was a call decides the order of the blocks.

__forceinline int IsDxt(int code)
{
	return code == 0x60 || code == 0x61 || code == 0x62 || code == 0x1e;
}

// Compression of the data of an image whose code has the bit SHAPE_COMPRESSED.
__forceinline int DataCompression(char *data)
{
	int compression;

	if (lib_A59B20(data)) {
		compression = COMPRESSION_REFPACK;
	} else if (lib_A597C0(data)) {
		compression = COMPRESSION_BLOCKS;
	} else if (lib_A42840(data)) {
		compression = COMPRESSION_GM;
	} else {
		compression = BE32(data);
		if (compression != ID_MVLZ)
			compression = COMPRESSION_NONE;
	}
	return compression;
}

__forceinline void SetPalette(ShapeEntry *entry, char *data, const int &bytes)
{
	entry->palette.data = data;
	entry->palette.bytes = bytes;
}

// True if the chunk at next, offset bytes after current, belongs to the same shape: both must have a known code, and next must
// lie in the file, as must the chunk after it unless next is the last one (its offset is 0). Always false on platform 3.
__forceinline int IsNextChunk(char *current, char *next, int offset, char *fileStart, int fileBytes, int platform)
{
	if (offset == 0)
		return 0;
	if (next <= fileStart || next >= fileStart + fileBytes)
		return 0;
	if (!lib_A25BA0(current, platform))
		return 0;
	if (platform != 3) {
		int offsetAfter;
		char *after;

		if (!lib_A25BA0(next, platform))
			return 0;
		offsetAfter = lib_A26AE0(next, platform);
		after = next + offsetAfter;
		if (offsetAfter == 0 || (after > fileStart && after < fileStart + fileBytes))
			return 1;
		return 0;
	}
	return 0;
}

#pragma code_seg(".text$00A27BB0")
// Loads the chunks of the shape at shape into entry. fileStart, fileEnd and fileBytes
// describe the file it is in. palette is used for a shape without a palette, or 0. Returns 0 if there is no chunk.
int lib_A27BB0(char *shape, char *fileStart, char *fileEnd, int fileBytes, char *palette, ShapeEntry *entry, int platform)
{
	int bytes = 0;
	int found = 0;
	char *current;
	char *next;

	entry->image.data = 0;
	entry->palette.data = 0;
	entry->palette.bytes = 0;
	entry->chunk_0x18.data = 0;
	entry->longName.data = 0;
	entry->chunk_0x20.data = 0;
	entry->chunk_0x38.data = 0;
	entry->chunk_0x40.data = 0;
	entry->chunk_0x30.data = 0;
	entry->flags = 0;
	entry->compression = 0;
	entry->loadedBytes = 0;

	current = shape;
	for (;;) {
		char *chunk;
		int offset;

		chunk = lib_A27A30(current, fileEnd, &bytes, platform);
		if (chunk) {
			entry->loadedBytes += bytes;
			switch (lib_A25BA0(chunk, platform)) {
			case 1:
				if (!(found & 1)) {
					int code;

					entry->image.data = chunk;
					entry->compression = COMPRESSION_NONE;
					code = current[0];
					if (code & SHAPE_COMPRESSED)
						entry->compression = DataCompression(current + SHAPE_HEADER_BYTES);
					else if (IsDxt(code))
						entry->compression = COMPRESSION_BLOCKS;
					found |= 1;
				} else {
					lib_90CD4A(chunk);
				}
				break;
			case 2:
				if (!(found & 4)) {
					SetPalette(entry, chunk, bytes);
					found |= 4;
				} else {
					lib_90CD4A(chunk);
				}
				break;
			case 3:
				if (!(found & 8)) {
					entry->chunk_0x18.data = chunk;
					found |= 8;
				} else {
					lib_90CD4A(chunk);
				}
				break;
			case 4:
				if (!(found & 2)) {
					entry->chunk_0x20.data = chunk;
					found |= 2;
				} else {
					lib_90CD4A(chunk);
				}
				break;
			case 5:
				if (!(found & 0x20)) {
					entry->chunk_0x30.data = chunk;
					found |= 0x20;
				} else {
					lib_90CD4A(chunk);
				}
				break;
			case 6:
				if (!(found & 0x10)) {
					entry->chunk_0x38.data = chunk;
					found |= 0x10;
				} else {
					lib_90CD4A(chunk);
				}
				break;
			case 7:
				if (!(found & 0x80)) {
					entry->longName.data = chunk;
					found |= 0x80;
				} else {
					lib_90CD4A(chunk);
				}
				break;
			case 8:
				if (!(found & 0x40)) {
					entry->chunk_0x40.data = chunk;
					found |= 0x40;
				} else {
					lib_90CD4A(chunk);
				}
				break;
			default:
				lib_90CD4A(chunk);
				break;
			}
		}

		offset = lib_A26AE0(current, platform);
		next = current + offset;
		if (IsNextChunk(current, next, offset, fileStart, fileBytes, platform))
			current = next;
		else
			break;
	}

	if (platform == 3 && !entry->chunk_0x18.data && entry->image.data) {
		// Keep the first four bytes of the shape (its code and the offset of the next chunk) in a chunk of their own.
		char *chunk = (char *)lib_90CD3D(24);

		if (chunk) {
			lib_A2DDE0(chunk, 0x7d, 1, platform);
			lib_A2DDE0(chunk + 1, 0, 3, platform);
			lib_A2DDE0(chunk + 4, 2, 4, platform);
			lib_A2DDE0(chunk + 8, shape[0], 4, platform);
			lib_A2DDE0(chunk + 12, shape[1], 4, platform);
			lib_A2DDE0(chunk + 16, shape[2], 4, platform);
			lib_A2DDE0(chunk + 20, shape[3], 4, platform);
			entry->chunk_0x18.data = chunk;
		}
	}

	if (!entry->image.data && !entry->palette.data && !entry->chunk_0x18.data && !entry->chunk_0x38.data &&
		!entry->chunk_0x40.data && !entry->chunk_0x30.data && !entry->longName.data && !entry->chunk_0x20.data)
		return 0;

	if (!entry->palette.data) {
		if (entry->image.data && entry->image.data[0] != 0x64)
			entry->flags |= ENTRY_NO_PALETTE;
		if (palette) {
			entry->palette.data = lib_A27A30(palette, fileEnd, &bytes, platform);
			entry->palette.bytes = bytes;
		}
	}

	if (!entry->image.data) {
		// No image: make one that shows the colours of the palette (or 256 indexes) in one row.
		int count = 256;
		int first = 0;
		char *image, *pixels;
		int i;

		if (entry->palette.data)
			count = lib_A263C0(entry->palette.data, &first, 8, platform);
		entry->flags |= ENTRY_NO_IMAGE;
		image = (char *)lib_90CD3D(count + SHAPE_HEADER_BYTES);
		switch (platform) {
		case 1: lib_A2DDE0(image, 0x41, 1, platform); break;
		case 2: lib_A2DDE0(image, 0x7b, 1, platform); break;
		case 3: lib_A2DDE0(image, 0x7b, 1, platform); break;
		case 5: lib_A2DDE0(image, 0x19, 1, platform); break;
		case 6: lib_A2DDE0(image, 0x02, 1, platform); break;
		case 7: lib_A2DDE0(image, 0x59, 1, platform); break;
		case 8: lib_A2DDE0(image, 0x7b, 1, platform); break;
		case 9: lib_A2DDE0(image, 0x02, 1, platform); break;
		case 12: lib_A2DDE0(image, 0x7b, 1, platform); break;
		case 15: lib_A2DDE0(image, 0x19, 1, platform); break;
		case 16: lib_A2DDE0(image, 0x02, 1, platform); break;
		case 17: lib_A2DDE0(image, 0x59, 1, platform); break;
		case 18: lib_A2DDE0(image, 0x7b, 1, platform); break;
		}
		lib_A2DDE0(image + 4, count, 2, platform);
		lib_A2DDE0(image + 6, 1, 2, platform);
		lib_A2DDE0(image + 8, 0, 2, platform);
		lib_A2DDE0(image + 10, 0, 2, platform);
		lib_A2DDE0(image + 12, 0, 2, platform);
		lib_A2DDE0(image + 14, 0, 2, platform);
		pixels = image + SHAPE_HEADER_BYTES;
		for (i = 0; i < count; i++)
			pixels[i] = i;
		entry->image.data = image;
	}

	if (!entry->chunk_0x38.data && platform == 1)
		entry->flags |= ENTRY_NO_CHUNK_38;
	if (!(entry->image.data[0] >= 0x60 && entry->image.data[0] <= 0x62) && entry->image.data[0] != 0x1e &&
		entry->compression == COMPRESSION_BLOCKS)
		entry->flags |= ENTRY_BLOCK_PACKED;
	return 1;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A27BB0
