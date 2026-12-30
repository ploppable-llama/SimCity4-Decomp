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
	cTilePiece(const cTilePoint &s, const cTilePoint &t, const cTileSize &z) : surface(s), tile(t), size(z) {}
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
	int Width() const { return x1 - x0; }
	int Height() const { return y1 - y0; }
	int x0, y0, x1, y1;
};
typedef std::list<cSpan> cSpanList;

// Adds a rectangle to the list, merging it with an adjacent one if possible. Same body as the integrated
// 00A6CC10; it has to be visible above its caller.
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

	cSpan total(0, 0, size.width + alignment - 1, size.height + alignment - 1);
	total.x1 -= (unsigned)total.x1 % alignment;
	total.y1 -= (unsigned)total.y1 % alignment;
	unsigned areaLeft = total.Width() * total.Height();
	unsigned columns = total.Width() / maxTileSize;
	unsigned rows = total.Height() / maxTileSize;
	cSpanList freeSpans;    // unused parts of the current tile
	cSpanList todo;         // parts of the surface without a tile
	cSpanList nextTodo;
	std::deque<cTileCell>::iterator current;

	// whole tiles of the largest size
	for (unsigned row = 0; row < rows; ++row)
	{
		for (unsigned column = 0; column < columns; ++column)
		{
			cTileCell cell;
			cTilePiece piece(cTilePoint(column * maxTileSize, row * maxTileSize), cTilePoint(0, 0), cTileSize(maxTileSize, maxTileSize));
			{
				const cTilePoint &at = piece.surface;
				int excess = maxTileSize - size.width + at.x;
				if (excess > 0)
					piece.size.width -= excess;
				excess = maxTileSize - size.height + at.y;
				if (excess > 0)
					piece.size.height -= excess;
			}
			cell.size.width = cell.size.height = maxTileSize;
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
			const cTileSize targetSize(target.Width(), target.Height());
			unsigned bestArea = 0;
			cTileSize bestSize;
			cSpanList::iterator best;
			for (cSpanList::iterator it = freeSpans.begin(); it != freeSpans.end(); ++it)
			{
				const cTileSize spanSize(it->Width(), it->Height());
				const cTileSize fit(std::min((unsigned)spanSize.width, (unsigned)targetSize.width), std::min((unsigned)spanSize.height, (unsigned)targetSize.height));
				unsigned area = fit.width * fit.height;
				if (area > bestArea)
				{
					bestArea = area;
					bestSize = fit;
					best = it;
				}
			}

			const cSpan source = *best;
			cTilePiece piece(cTilePoint(target.x0, target.y0), cTilePoint(source.x0, source.y0), cTileSize(bestSize.width, bestSize.height));
			{
				const cTilePoint &at = piece.surface;
				int excess = bestSize.width - size.width + at.x;
				if (excess > 0)
					piece.size.width -= excess;
				excess = bestSize.height - size.height + at.y;
				if (excess > 0)
					piece.size.height -= excess;
			}
			current->pieces.push_back(piece);
			maxPieces = std::max(maxPieces, current->pieces.size());
			areaLeft -= bestArea;

			// give back what is left of the free span
			unsigned restWidth = source.Width() - bestSize.width;
			unsigned restHeight = source.Height() - bestSize.height;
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

// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/SUB12151742_00A6CC10_MU.cpp
// merge-vas: 00A6CF00
