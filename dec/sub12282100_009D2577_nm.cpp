// flags: o1
// cGZWinTreeView::GZOnMouseMove: starts dragging the selected items once the owner allows it.
// Their boxes are measured, the items are drawn into a new surface, a drag window is opened for
// it, and after the drag the owner is told where to put the items: the new parent and the sibling before them.
#include <list>
#include <algorithm>
#include <vector>
#include "models/GZWinF2.h"

cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

// the window that follows the cursor with the picture of the dragged items (0xEC bytes)
class cGZWinTreeViewDrag : public cGZWin
{
public:
	cGZWinTreeViewDrag(cGZWinF2 *owner, std::vector<cItemF2 *> *items, cIGZWinSurface *image, uint32_t arg4, uint32_t arg5);   // 0x009CFD89

protected:
	cGZWinF2 *owner;                   // +0xD8
	std::vector<cItemF2 *> *items;     // +0xDC
	cIGZWinSurface *image;             // +0xE0
	uint32_t f0E4, f0E8;
};

enum
{
	kMouseButtonLeft = 0x10,
	kLockFill = 0x8001,
	kNoSibling = -2,

	kMsgQueryDrag = 0x1AF5A140,
	kMsgItemsDropped = 0x1AF5A141
};

#pragma code_seg(".text$009D2577")
bool cGZWinF2::GZOnMouseMove(int32_t x, int32_t z, uint32_t flags)
{
	if (!vec.empty() && (flags & kMouseButtonLeft))
	{
		cItemF2 *hit = ItemAtPoint(x, z);
		if (hit == NULL || !hit->b46)
		{
			{
				bool canDrag = false;
				cGZMessage msg;
				msg.data1 = GetID();
				msg.type = kMsgQueryDrag;
				msg.data3 = 0;
				msg.data2 = reinterpret_cast<uint32_t>(&canDrag);
				if (!notificationTarget->DoMessage(msg) || !canDrag)
					return true;
			}

			// (the block above ends here: the question and its answer give their slots back to the rectangles)
			// the binary reads vec.end() again in each turn and uses std::max for bounds.right; the result is the same
			cRZRect bounds(0, 0, 0, 0);
			for (std::vector<cItemF2 *>::iterator it = vec.begin(), end = vec.end(); it != end; ++it)
			{
				cItemF2 *item = *it;
				cRZRect area(0, 0, 0, 0);
				bool hasIcon = item->b48;
				if (hasIcon)
				{
					if (area.Unknown7C1870())
						area = reinterpret_cast<const cRZRect &>(item->f4C);
					else
						area.Unite(&area, reinterpret_cast<const cRZRect *>(&item->f4C));
				}
				bool hasText = item->b4A;
				if (hasText)
				{
					if (area.Unknown7C1870())
						area = item->r6C;
					else
						area.Unite(&area, &item->r6C);
				}
				bool hasButton = item->b49;
				if (hasButton)
				{
					if (area.Unknown7C1870())
						area = item->r5C;
					else
						area.Unite(&area, &item->r5C);
				}
				bounds.left = std::min(bounds.left, area.left);
				if (bounds.right < area.right)
					bounds.right = area.right;
				bounds.bottom += int128;
			}

			cIGZWinSurface *image;
			if (RZGetGraphicSystem()->CreateSurface(&image))
			{
				if (image->Create(bounds.Width(), bounds.bottom, cGZPixelFormat(1)))
				{
					if (image->Lock(kLockFill))
					{
						image->Fill(0xFFFFFFFF, 0);
						image->Unlock(kLockFill);
					}

					std::vector<cItemF2 *> dragged(vec);
					ClearFlags46();
					int32_t top = 0;
					for (std::vector<cItemF2 *>::iterator it = dragged.begin(), end = dragged.end(); it != end; ++it)
					{
						DrawCell(image, *it, 0, top);
						top += int128;
					}

					GetWinMgr()->Call41(new cGZWinTreeViewDrag(this, &dragged, image, 0, 0));

					// the drag window selects the item it was dropped on; b121: in the upper half of its row, so insert before it
					if (!vec.empty())
					{
						int32_t siblingId = kNoSibling;
						int32_t parentId = (*vec.begin())->id;
						if (b121)
						{
							siblingId = parentId;
							parentId = GetItemFirstChild(siblingId);
							cItemF2 *item = FindItem(siblingId);
							cItemF2 *parentItem = FindItem(parentId);
							if (item && parentItem)
							{
								std::list<cItemF2 *>::iterator child = std::find(parentItem->kids.begin(), parentItem->kids.end(), item);
								if (child != parentItem->kids.begin() && child != parentItem->kids.end())
								{
									--child;
									siblingId = (*child)->id;
								}
								else
									siblingId = kNoSibling;
							}
						}

						ClearFlags46();
						for (std::vector<cItemF2 *>::iterator it = dragged.begin(); it != dragged.end(); ++it)
							Select((*it)->id, false);
						SendMsgData(notificationTarget, kMsgItemsDropped, GetID(), parentId, siblingId);
					}
					b121 = false;
					InvalidateSelfAndParents();
					image->Reset();
				}
				image->Release();
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 009D2577
