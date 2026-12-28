#include <deque>
#include <list>
#include <vector>

#define SC4_ASSERT(name, c) typedef char name[(c) ? 1 : -1]

struct cTileSize
{
	cTileSize() {}
	cTileSize(int w, int h) : width(w), height(h) {}
	cTileSize &operator=(const cTileSize &other) { width = other.width; height = other.height; return *this; }
	int width, height;
};

struct cTilePoint
{
	cTilePoint() {}
	cTilePoint(int px, int py) : x(px), y(py) {}
	int x, y;
};

// a piece of the source surface and where it lives inside its texture tile
struct cTilePiece
{
	cTilePiece() {}
	// shortens the piece where it ends beyond the surface
	void Clip(const cTileSize &limit)
	{
		int excess = size.width - limit.width + surface.x;
		if (excess > 0)
			size.width -= excess;
		excess = size.height - limit.height + surface.y;
		if (excess > 0)
			size.height -= excess;
	}
	cTilePoint surface;
	cTilePoint tile;
	cTileSize size;
};
SC4_ASSERT(CheckPieceSize, sizeof(cTilePiece) == 0x18);

// one texture tile
struct cTileCell
{
	std::vector<cTilePiece> pieces;
	cTileSize size;
};
SC4_ASSERT(CheckCellSize, sizeof(cTileCell) == 0x14);

struct cSpan
{
	cSpan(int l, int t, int r, int b) : x0(l), y0(t), x1(r), y1(b) {}
	int x0, y0, x1, y1;
};
typedef std::list<cSpan> cSpanList;

// Adds a rectangle to the list, merging it with an adjacent one if possible. Same body as the integrated
// 00A6CC10 (by noratheexplora); it has to be visible above its caller.
#pragma code_seg(".text$00A6CC10")
void AddSpan(cSpanList &spans, const cSpan &span, bool atFront)
{
	for (cSpanList::iterator it = spans.begin(); it != spans.end(); ++it)
	{
		cSpan &v = *it;
		if (span.y0 == v.y0 && span.y1 == v.y1)
		{
			if (span.x0 == v.x1) { v.x1 = span.x1; return; }
			if (span.x1 == v.x0) { v.x0 = span.x0; return; }
		}
		if (span.x0 == v.x0 && span.x1 == v.x1)
		{
			if (span.y0 == v.y1) { v.y1 = span.y1; return; }
			if (span.y1 == v.y0) { v.y0 = span.y0; return; }
		}
	}
	if (atFront)
		spans.push_front(span);
	else
		spans.push_back(span);
}
#pragma code_seg()

// splits a surface into texture tiles
class cTileGrid
{
public:
	void Setup(const cTileSize &size, unsigned minTile, unsigned maxTile, unsigned align);

	std::deque<cTileCell> cells;
	unsigned minTileSize;       // +0x28
	unsigned maxTileSize;       // +0x2C
	unsigned alignment;         // +0x30
	unsigned maxPieces;         // +0x34: most pieces in any one tile
};
SC4_ASSERT(CheckDequeSize, sizeof(std::deque<cTileCell>) == 0x28);

#pragma code_seg(".text$00A6CF00")
void cTileGrid::Setup(const cTileSize &size, unsigned minTile, unsigned maxTile, unsigned align)
{
	minTileSize = minTile;
	maxTileSize = maxTile;
	alignment = align;
	cells.clear();

	unsigned width = size.width + alignment - 1;
	unsigned height = size.height + alignment - 1;
	const cSpan total(0, 0, width - width % alignment, height - height % alignment);
	unsigned areaLeft = total.x1 * total.y1;
	unsigned columns = (unsigned)total.x1 / maxTileSize;
	unsigned rows = (unsigned)total.y1 / maxTileSize;

	cSpanList freeSpans;    // unused parts of the current tile
	cSpanList todo;         // parts of the surface without a tile
	cSpanList nextTodo;
	std::deque<cTileCell>::iterator current;

	// whole tiles of the largest size
	for (unsigned row = 0; row < rows; ++row)
	{
		for (unsigned column = 0; column < columns; ++column)
		{
			cTilePiece piece;
			cTileCell cell;
			piece.surface = cTilePoint(column * maxTileSize, row * maxTileSize);
			piece.tile = cTilePoint(0, 0);
			piece.size = cTileSize(maxTileSize, maxTileSize);
			piece.Clip(size);
			cell.size = cTileSize(maxTileSize, maxTileSize);
			cells.push_back(cell);
			cells.back().pieces.push_back(piece);
		}
	}

	// the strips on the right and at the bottom share further tiles
	areaLeft -= maxTileSize * maxTileSize * rows * columns;
	unsigned coveredWidth = maxTileSize * columns;
	unsigned coveredHeight = maxTileSize * rows;
	if (coveredWidth < size.width && coveredHeight > 0)
		nextTodo.push_back(cSpan(coveredWidth, 0, total.x1, coveredHeight));
	if (coveredHeight < size.height)
		nextTodo.push_back(cSpan(0, coveredHeight, total.x1, total.y1));
	maxPieces = 1;

	while (!nextTodo.empty())
	{
		todo.swap(nextTodo);
		while (!todo.empty())
		{
			if (freeSpans.empty())
			{
				unsigned tileWidth = minTileSize;
				unsigned tileHeight = minTileSize;
				unsigned tileArea = tileHeight * tileWidth;
				unsigned maxArea = maxTileSize * maxTileSize;
				while (tileArea < areaLeft && tileArea < maxArea)
				{
					tileArea *= 2;
					tileWidth *= 2;
					if (tileArea >= areaLeft)
						break;
					tileArea *= 2;
					tileHeight *= 2;
				}
				cTileCell cell;
				cell.size = cTileSize(tileWidth, tileHeight);
				cells.push_back(cell);
				current = cells.end();
				--current;
				freeSpans.push_front(cSpan(0, 0, tileWidth, tileHeight));
			}

			// the free span that takes the largest part of the first rectangle
			const cSpan target = todo.front();
			const cTileSize targetSize(target.x1 - target.x0, target.y1 - target.y0);
			unsigned bestArea = 0;
			cTileSize bestSize;
			cSpanList::iterator best;
			for (cSpanList::iterator it = freeSpans.begin(); it != freeSpans.end(); ++it)
			{
				unsigned spanWidth = it->x1 - it->x0;
				unsigned spanHeight = it->y1 - it->y0;
				const cTileSize fit(std::min(spanWidth, (unsigned)targetSize.width), std::min(spanHeight, (unsigned)targetSize.height));
				unsigned area = fit.width * fit.height;
				if (area > bestArea)
				{
					bestArea = area;
					bestSize = fit;
					best = it;
				}
			}

			const cSpan source = *best;
			cTilePiece piece;
			piece.surface = cTilePoint(target.x0, target.y0);
			piece.tile = cTilePoint(source.x0, source.y0);
			piece.size = bestSize;
			piece.Clip(size);
			current->pieces.push_back(piece);
			maxPieces = std::max(maxPieces, current->pieces.size());
			areaLeft -= bestArea;

			// give back what is left of the free span
			unsigned restWidth = source.x1 - source.x0 - bestSize.width;
			unsigned restHeight = source.y1 - source.y0 - bestSize.height;
			freeSpans.erase(best);
			if (restHeight != 0)
				AddSpan(freeSpans, cSpan(source.x0, source.y0 + bestSize.height, source.x1, source.y1), true);
			if (restWidth != 0)
				AddSpan(freeSpans, cSpan(source.x0 + bestSize.width, source.y0, source.x1, source.y0 + bestSize.height), true);

			// and what is left of the rectangle
			restWidth = targetSize.width - bestSize.width;
			restHeight = targetSize.height - bestSize.height;
			todo.pop_front();
			if (restHeight != 0)
				AddSpan(todo, cSpan(target.x0, target.y0 + bestSize.height, target.x1, target.y1), true);
			if (restWidth != 0)
				AddSpan(nextTodo, cSpan(target.x0 + bestSize.width, target.y0, target.x1, target.y0 + bestSize.height), true);
		}
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00A6CF00
// needs-merge-with: src/game/std/SUB12151742_00A6CC10_MU.cpp
