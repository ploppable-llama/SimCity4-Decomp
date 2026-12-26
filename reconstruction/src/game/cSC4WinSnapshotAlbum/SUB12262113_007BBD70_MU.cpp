// cSC4WinSnapshotAlbum::RefreshGraphicList: reads the picture files of the
// current album again, sorts them and drops the ones without a known extension.
#include "gzcom.h"
#include <list>
#include <vector>
#include <algorithm>
#include <string>


// codegen-only: novtable, the original stores only the table of cRZString; the plain form
// was tested in this file.
class __declspec(novtable) cIGZString
{
public:
	virtual void vfn_0x00_007BBD70();
	virtual void vfn_0x04_007BBD70();
	virtual void vfn_0x08_007BBD70();
	virtual void vfn_0x0c_007BBD70();
	virtual void vfn_0x10_007BBD70();
	virtual void vfn_0x14_007BBD70();
	virtual void vfn_0x18_007BBD70();
	virtual void vfn_0x1c_007BBD70();
	virtual void vfn_0x20_007BBD70();
	virtual void vfn_0x24_007BBD70();
	virtual void vfn_0x28_007BBD70();
	virtual void vfn_0x2c_007BBD70();
	virtual void vfn_0x30_007BBD70();
	virtual void vfn_0x34_007BBD70();
	virtual void vfn_0x38_007BBD70();
	virtual void vfn_0x3c_007BBD70();
	virtual void vfn_0x40_007BBD70();
	virtual void vfn_0x44_007BBD70();
	virtual void vfn_0x48_007BBD70();
	virtual void vfn_0x4c_007BBD70();
	virtual void vfn_0x50_007BBD70();
	virtual void vfn_0x54_007BBD70();
	virtual void vfn_0x58_007BBD70();
	virtual void vfn_0x5c_007BBD70();
	virtual void vfn_0x60_007BBD70();
	virtual void vfn_0x64_007BBD70();
	virtual void vfn_0x68_007BBD70();
	virtual void vfn_0x6c_007BBD70();   // 0x6c
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}    // out-of-line copy 0x00578390
	cRZString(const cRZString &src) : std::string(src, 0, std::string::npos), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }   // out-of-line copy 0x00424380
	virtual ~cRZString() {}

	uint32_t refCount;
};

class cRZDirectory_007BBD70_007BBD70
{
public:
	cRZDirectory_007BBD70_007BBD70(const cRZString &path, bool unknown, bool unknown2, bool unknown3);   // 0x0091BD31
	~cRZDirectory_007BBD70_007BBD70();                                                                 // 0x0091B2F7
	bool ChangeDirectory(const cRZString &path, bool create);                                // 0x0091BCAD
	void GetFiles(std::list<cRZString> &files);                                              // 0x0091B9C7

	uint8_t pad_0x00[0x34];
};
struct cGraphicFileLess_007BBD70_007BBD70
{
	cGraphicFileLess_007BBD70_007BBD70() {}
	bool operator()(const cRZString &left, const cRZString &right) const;
};
bool RZGetFileExtension_00918417_007BBD70(const cIGZString &path, cIGZString &extension);
extern "C" int __cdecl _strnicmp_00A044F0_007BBD70(const char *left, const char *right, unsigned int count);

class cIGZWin_007BBD70_007BBD70
{
public:
	virtual void vfn_0x00_007BBD70();
	virtual void vfn_0x04_007BBD70();
	virtual void vfn_0x08_007BBD70();
	virtual void vfn_0x0c_007BBD70();
	virtual void vfn_0x10_007BBD70();
	virtual void vfn_0x14_007BBD70();
	virtual void vfn_0x18_007BBD70();
	virtual void vfn_0x1c_007BBD70();
	virtual void vfn_0x20_007BBD70();
	virtual void vfn_0x24_007BBD70();
	virtual void vfn_0x28_007BBD70();
	virtual void vfn_0x2c_007BBD70();
	virtual void vfn_0x30_007BBD70();
	virtual void vfn_0x34_007BBD70();
	virtual void vfn_0x38_007BBD70();
	virtual void vfn_0x3c_007BBD70();
	virtual void vfn_0x40_007BBD70();
	virtual void vfn_0x44_007BBD70();
	virtual void vfn_0x48_007BBD70();
	virtual void vfn_0x4c_007BBD70();
	virtual void vfn_0x50_007BBD70();
	virtual void vfn_0x54_007BBD70();
	virtual void vfn_0x58_007BBD70();
	virtual void vfn_0x5c_007BBD70();
	virtual void vfn_0x60_007BBD70();
	virtual void vfn_0x64_007BBD70();
	virtual void vfn_0x68_007BBD70();
	virtual void vfn_0x6c_007BBD70();
	virtual void vfn_0x70_007BBD70();
	virtual void vfn_0x74_007BBD70();
	virtual void vfn_0x78_007BBD70();
	virtual void vfn_0x7c_007BBD70();
	virtual void vfn_0x80_007BBD70();
	virtual void vfn_0x84_007BBD70();
	virtual void vfn_0x88_007BBD70();
	virtual void vfn_0x8c_007BBD70();
	virtual void vfn_0x90_007BBD70();
	virtual void vfn_0x94_007BBD70();
	virtual void vfn_0x98_007BBD70();
	virtual void vfn_0x9c_007BBD70();
	virtual void vfn_0xa0_007BBD70();
	virtual void vfn_0xa4_007BBD70();
	virtual void vfn_0xa8_007BBD70();
	virtual void vfn_0xac_007BBD70();
	virtual void vfn_0xb0_007BBD70();
	virtual void vfn_0xb4_007BBD70();
	virtual void vfn_0xb8_007BBD70();
	virtual void vfn_0xbc_007BBD70();
	virtual void vfn_0xc0_007BBD70();
	virtual void vfn_0xc4_007BBD70();
	virtual void vfn_0xc8_007BBD70();
	virtual void vfn_0xcc_007BBD70();
	virtual void vfn_0xd0_007BBD70();
	virtual void vfn_0xd4_007BBD70();
	virtual void vfn_0xd8_007BBD70();
	virtual void vfn_0xdc_007BBD70();
	virtual void vfn_0xe0_007BBD70();
	virtual void vfn_0xe4_007BBD70();
	virtual void vfn_0xe8_007BBD70();
	virtual void vfn_0xec_007BBD70();
	virtual void vfn_0xf0_007BBD70();
	virtual void vfn_0xf4_007BBD70();
	virtual void vfn_0xf8_007BBD70();
	virtual void vfn_0xfc_007BBD70();
	virtual void vfn_0x100_007BBD70();
	virtual void vfn_0x104_007BBD70();
	virtual void vfn_0x108_007BBD70();
	virtual void vfn_0x10c_007BBD70();
	virtual void vfn_0x110_007BBD70();
	virtual void vfn_0x114_007BBD70();
	virtual void vfn_0x118_007BBD70();
	virtual bool IsVisible();   // 0x11c
};
class cIGZWinListBox_007BBD70_007BBD70
{
public:
	virtual void vfn_0x00_007BBD70();
	virtual void vfn_0x04_007BBD70();
	virtual void vfn_0x08_007BBD70();
	virtual void vfn_0x0c_007BBD70();
	virtual void vfn_0x10_007BBD70();
	virtual void vfn_0x14_007BBD70();
	virtual void vfn_0x18_007BBD70();
	virtual void vfn_0x1c_007BBD70();
	virtual void vfn_0x20_007BBD70();
	virtual void vfn_0x24_007BBD70();
	virtual void vfn_0x28_007BBD70();
	virtual void vfn_0x2c_007BBD70();
	virtual int GetSelection();   // 0x30
	virtual void vfn_0x34_007BBD70();
	virtual void vfn_0x38_007BBD70();
	virtual void vfn_0x3c_007BBD70();
	virtual void vfn_0x40_007BBD70();
	virtual void vfn_0x44_007BBD70();
	virtual void vfn_0x48_007BBD70();
	virtual void vfn_0x4c_007BBD70();
	virtual void vfn_0x50_007BBD70();
	virtual void vfn_0x54_007BBD70();
	virtual void vfn_0x58_007BBD70();
	virtual void vfn_0x5c_007BBD70();
	virtual void vfn_0x60_007BBD70();
	virtual void vfn_0x64_007BBD70();
	virtual void vfn_0x68_007BBD70();
	virtual void vfn_0x6c_007BBD70();
	virtual void vfn_0x70_007BBD70();
	virtual void vfn_0x74_007BBD70();
	virtual int GetItemCount();   // 0x78
};
class cSC4WinSnapshotAlbum_007BBD70_007BBD70
{
public:
	bool RefreshGraphicList(bool *changed);

	void SetToNoImageFile_007B72D0_007BBD70(bool unknown);
	bool DeleteAlbum_007BB5C0_007BBD70(uint32_t album);
	void UpdateSelection_007B78B0_007BBD70();

	uint8_t pad_0x00[0x0c];
	cIGZWin_007BBD70_007BBD70 *mpWin;
	uint8_t pad_0x10[0x24 - 0x10];
	cIGZWinListBox_007BBD70_007BBD70 *mpAlbumList;        // +0x24
	uint8_t pad_0x28[0x40 - 0x28];
	cRZString mAlbumRoot;                        // +0x40
	std::vector<cRZString> mAlbums;              // +0x54
	cRZString mCurrentAlbum;                     // +0x60
	std::list<cRZString> mGraphicFiles;          // +0x74
	uint8_t pad_0x78[0xbc - 0x78];
	std::vector<cRZString> mExtensions;          // +0xbc
};

#pragma code_seg(".text$007BBD70")
bool cSC4WinSnapshotAlbum_007BBD70_007BBD70::RefreshGraphicList(bool *changed)
{
	cIGZWin_007BBD70_007BBD70 *win = mpWin;   // read before the first test
	if (!mAlbumRoot.empty() && (!win || win->IsVisible()))
	{
		cRZDirectory_007BBD70_007BBD70 directory(cRZString(), false, false, false);
		std::list<cRZString> oldFiles;

		if (mCurrentAlbum.empty())
		{
			if (mpAlbumList)
			{
				if (mpAlbumList->GetItemCount() != 0)
					mCurrentAlbum = mAlbums[mpAlbumList->GetSelection()];
				else
				{
					SetToNoImageFile_007B72D0_007BBD70(true);
					return false;
				}
			}
			else
				return false;
		}
		if (changed)
		{
			*changed = false;
			oldFiles = mGraphicFiles;
		}
		mGraphicFiles.clear();

		cRZString path(mAlbumRoot);
		path += mCurrentAlbum;
		directory.ChangeDirectory(path, false);
		directory.GetFiles(mGraphicFiles);
		mGraphicFiles.sort(cGraphicFileLess_007BBD70_007BBD70());

		if (mGraphicFiles.empty())
		{
			if (mpAlbumList)
				DeleteAlbum_007BB5C0_007BBD70(mpAlbumList->GetSelection());
			SetToNoImageFile_007B72D0_007BBD70(true);
		}
		else
		{
			cRZString extension;
			std::list<cRZString>::iterator file = mGraphicFiles.begin();
			while (file != mGraphicFiles.end())
			{
				RZGetFileExtension_00918417_007BBD70(*file, extension);
				int i = 0, count = mExtensions.size();
				for (; i < count; i++)
				{
					if (_strnicmp_00A044F0_007BBD70(mExtensions[i].c_str(), extension.c_str(),
							std::min(mExtensions[i].size(), extension.size())) == 0)
						break;
				}
				if (i >= count)
					file = mGraphicFiles.erase(file);
				else
					++file;
			}
			UpdateSelection_007B78B0_007BBD70();
		}

		if (changed)
		{
			if (oldFiles.size() != mGraphicFiles.size())
				*changed = true;
			else
				*changed = (oldFiles == mGraphicFiles);
		}
		return true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
