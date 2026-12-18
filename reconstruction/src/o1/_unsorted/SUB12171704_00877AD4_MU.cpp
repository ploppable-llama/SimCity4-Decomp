// flags: o1
// Sound buffer Play(volume, looping, mode) (class names inferred): the DirectSound
// play path, and a sound-data dump to sounddata\testout.txt when the manager is
// in its logging state.
#include <stdio.h>
#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct IDirectSoundBuffer_00877AD4
{
	virtual long __stdcall QueryInterface(const void *iid, void **out) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
	virtual long __stdcall GetCaps_00877AD4(void *caps) = 0;
	virtual long __stdcall GetCurrentPosition_00877AD4(uint32_t *play, uint32_t *write) = 0;
	virtual long __stdcall GetFormat_00877AD4(void *fmt, uint32_t size, uint32_t *written) = 0;
	virtual long __stdcall GetVolume_00877AD4(long *volume) = 0;
	virtual long __stdcall GetPan_00877AD4(long *pan) = 0;
	virtual long __stdcall GetFrequency_00877AD4(uint32_t *freq) = 0;
	virtual long __stdcall GetStatus_00877AD4(uint32_t *status) = 0;
	virtual long __stdcall Initialize(void *ds, const void *desc) = 0;
	virtual long __stdcall Lock(uint32_t off, uint32_t bytes, void **p1, uint32_t *n1, void **p2, uint32_t *n2, uint32_t flags) = 0;
	virtual long __stdcall Play(uint32_t reserved, uint32_t priority, uint32_t flags) = 0;
	virtual long __stdcall SetCurrentPosition(uint32_t pos) = 0;
	virtual long __stdcall SetFormat_00877AD4(const void *fmt) = 0;
	virtual long __stdcall SetVolume_00877AD4(long volume) = 0;
	virtual long __stdcall SetPan_00877AD4(long pan) = 0;
	virtual long __stdcall SetFrequency_00877AD4(uint32_t freq) = 0;
	virtual long __stdcall Stop_00877AD4() = 0;
	virtual long __stdcall Unlock(void *p1, uint32_t n1, void *p2, uint32_t n2) = 0;
	virtual long __stdcall Restore() = 0;
};
#define DSERR_BUFFERLOST ((long)0x88780096)

struct cSndKey_00877AD4 { uint32_t type, group, instance; };

class cISndData_00877AD4 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00877AD4() = 0; virtual void vfn_0x10_00877AD4() = 0; virtual void vfn_0x14_00877AD4() = 0;
	virtual void vfn_0x18_00877AD4() = 0; virtual void vfn_0x1c_00877AD4() = 0; virtual void vfn_0x20_00877AD4() = 0;
	virtual void vfn_0x24_00877AD4() = 0; virtual void vfn_0x28_00877AD4() = 0; virtual void vfn_0x2c_00877AD4() = 0;
	virtual void vfn_0x30_00877AD4() = 0; virtual void vfn_0x34_00877AD4() = 0; virtual void vfn_0x38_00877AD4() = 0;
	virtual void vfn_0x3c_00877AD4() = 0; virtual void vfn_0x40_00877AD4() = 0;
	virtual void Describe(const cSndKey_00877AD4 &key, cRZString &out) = 0;   // +0x44
};
class cISndResMgr_00877AD4
{
public:
	virtual void vfn_0x00_00877AD4() = 0; virtual void vfn_0x04_00877AD4() = 0; virtual void vfn_0x08_00877AD4() = 0;
	virtual void vfn_0x0c_00877AD4() = 0; virtual void vfn_0x10_00877AD4() = 0; virtual void vfn_0x14_00877AD4() = 0;
	virtual void vfn_0x18_00877AD4() = 0; virtual void vfn_0x1c_00877AD4() = 0; virtual void vfn_0x20_00877AD4() = 0;
	virtual void vfn_0x24_00877AD4() = 0; virtual void vfn_0x28_00877AD4() = 0; virtual void vfn_0x2c_00877AD4() = 0;
	virtual void vfn_0x30_00877AD4() = 0; virtual void vfn_0x34_00877AD4() = 0; virtual void vfn_0x38_00877AD4() = 0;
	virtual void vfn_0x3c_00877AD4() = 0; virtual void vfn_0x40_00877AD4() = 0; virtual void vfn_0x44_00877AD4() = 0;
	virtual void vfn_0x48_00877AD4() = 0; virtual void vfn_0x4c_00877AD4() = 0; virtual void vfn_0x50_00877AD4() = 0;
	virtual void vfn_0x54_00877AD4() = 0; virtual void vfn_0x58_00877AD4() = 0; virtual void vfn_0x5c_00877AD4() = 0;
	virtual void vfn_0x60_00877AD4() = 0; virtual void vfn_0x64_00877AD4() = 0; virtual void vfn_0x68_00877AD4() = 0;
	virtual void vfn_0x6c_00877AD4() = 0; virtual void vfn_0x70_00877AD4() = 0; virtual void vfn_0x74_00877AD4() = 0;
	virtual void vfn_0x78_00877AD4() = 0;
	virtual bool GetResource(uint32_t group, cIGZUnknown **out) = 0;   // +0x7c
};
class cSndResMgrPtr_00877AD4
{
public:
	cSndResMgrPtr_00877AD4();    // 0x004496C0
	~cSndResMgrPtr_00877AD4();   // 0x004495C0
	cISndResMgr_00877AD4 *operator->() const { return p; }
	cISndResMgr_00877AD4 *p;
};
class cISndSource_00877AD4 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00877AD4() = 0;
	virtual bool GetError(cRZString &out) = 0;   // +0x10
	virtual void vfn_0x14_00877AD4() = 0;
	virtual bool GetKey(cSndKey_00877AD4 &key) = 0;       // +0x18
};
class cISndManager_00877AD4
{
public:
	virtual void vfn_0x00_00877AD4() = 0; virtual void vfn_0x04_00877AD4() = 0; virtual void vfn_0x08_00877AD4() = 0;
	virtual void vfn_0x0c_00877AD4() = 0; virtual void vfn_0x10_00877AD4() = 0; virtual void vfn_0x14_00877AD4() = 0;
	virtual void vfn_0x18_00877AD4() = 0; virtual void vfn_0x1c_00877AD4() = 0; virtual void vfn_0x20_00877AD4() = 0;
	virtual void vfn_0x24_00877AD4() = 0; virtual void vfn_0x28_00877AD4() = 0; virtual void vfn_0x2c_00877AD4() = 0;
	virtual void vfn_0x30_00877AD4() = 0; virtual void vfn_0x34_00877AD4() = 0; virtual void vfn_0x38_00877AD4() = 0;
	virtual void vfn_0x3c_00877AD4() = 0; virtual void vfn_0x40_00877AD4() = 0; virtual void vfn_0x44_00877AD4() = 0;
	virtual bool IsEnabled() = 0;   // +0x48
	virtual void vfn_0x4c_00877AD4() = 0; virtual void vfn_0x50_00877AD4() = 0; virtual void vfn_0x54_00877AD4() = 0;
	virtual void vfn_0x58_00877AD4() = 0; virtual void vfn_0x5c_00877AD4() = 0; virtual void vfn_0x60_00877AD4() = 0;
	virtual void vfn_0x64_00877AD4() = 0; virtual void vfn_0x68_00877AD4() = 0; virtual void vfn_0x6c_00877AD4() = 0;
	virtual void vfn_0x70_00877AD4() = 0; virtual void vfn_0x74_00877AD4() = 0; virtual void vfn_0x78_00877AD4() = 0;
	virtual void vfn_0x7c_00877AD4() = 0; virtual void vfn_0x80_00877AD4() = 0; virtual void vfn_0x84_00877AD4() = 0;
	virtual void vfn_0x88_00877AD4() = 0; virtual void vfn_0x8c_00877AD4() = 0; virtual void vfn_0x90_00877AD4() = 0;
	virtual void vfn_0x94_00877AD4() = 0; virtual void vfn_0x98_00877AD4() = 0; virtual void vfn_0x9c_00877AD4() = 0;
	virtual void vfn_0xa0_00877AD4() = 0; virtual void vfn_0xa4_00877AD4() = 0; virtual void vfn_0xa8_00877AD4() = 0;
	virtual void vfn_0xac_00877AD4() = 0; virtual void vfn_0xb0_00877AD4() = 0; virtual void vfn_0xb4_00877AD4() = 0;
	virtual void vfn_0xb8_00877AD4() = 0; virtual void vfn_0xbc_00877AD4() = 0; virtual void vfn_0xc0_00877AD4() = 0;
	virtual bool IsLogging() = 0;   // +0xc4
};

class cSndBuffer_00877AD4
{
public:
	virtual void vfn_0x00_00877AD4(); virtual void vfn_0x04_00877AD4(); virtual void vfn_0x08_00877AD4();
	virtual void vfn_0x0c_00877AD4(); virtual void vfn_0x10_00877AD4(); virtual void vfn_0x14_00877AD4();
	virtual bool Play(int volume, bool looping, int mode);   // +0x18
	virtual bool IsDuplicable_00877AD4();         // +0x1c
	virtual void vfn_0x20_00877AD4(); virtual void vfn_0x24_00877AD4(); virtual void vfn_0x28_00877AD4();
	virtual void vfn_0x2c_00877AD4(); virtual void vfn_0x30_00877AD4(); virtual void vfn_0x34_00877AD4();
	virtual bool IsLoaded();             // +0x38
	virtual void Reload_00877AD4();               // +0x3c
	virtual bool IsReady_00877AD4();              // +0x40
	virtual void vfn_0x44_00877AD4(); virtual void vfn_0x48_00877AD4(); virtual void vfn_0x4c_00877AD4();
	virtual void vfn_0x50_00877AD4();
	virtual void SetVolume_00877AD4(int volume);  // +0x54
	virtual void vfn_0x58_00877AD4(); virtual void vfn_0x5c_00877AD4(); virtual void vfn_0x60_00877AD4();
	virtual void vfn_0x64_00877AD4(); virtual void vfn_0x68_00877AD4(); virtual void vfn_0x6c_00877AD4();
	virtual void vfn_0x70_00877AD4(); virtual void vfn_0x74_00877AD4(); virtual void vfn_0x78_00877AD4();
	virtual void vfn_0x7c_00877AD4(); virtual void vfn_0x80_00877AD4(); virtual void vfn_0x84_00877AD4();
	virtual void vfn_0x88_00877AD4(); virtual void vfn_0x8c_00877AD4(); virtual void vfn_0x90_00877AD4();
	virtual void vfn_0x94_00877AD4(); virtual void vfn_0x98_00877AD4(); virtual void vfn_0x9c_00877AD4();
	virtual void vfn_0xa0_00877AD4(); virtual void vfn_0xa4_00877AD4(); virtual void vfn_0xa8_00877AD4();
	virtual void vfn_0xac_00877AD4(); virtual void vfn_0xb0_00877AD4(); virtual void vfn_0xb4_00877AD4();
	virtual bool PlayStreamed_00877AD4(bool looping, int start);         // +0xb8
	virtual void vfn_0xbc_00877AD4();
	virtual bool Duplicate_00877AD4(IDirectSoundBuffer_00877AD4 **out);          // +0xc0

	IDirectSoundBuffer_00877AD4 *FirstReady_00877AD4();   // 0x008769CC
	void UpdateState_00877AD4();                 // 0x008760C3

	char pad_0x04[0x18 - 0x04];
	cISndSource_00877AD4 *source;        // +0x18
	char pad_0x1c[0x49 - 0x1c];
	bool streamed;              // +0x49
	char pad_0x4a[2];
	bool playing;               // +0x4c
	char pad_0x4d[3];
	int volume;                 // +0x50
	bool needsReload;           // +0x54
	char pad_0x55[0x5c - 0x55];
	int defaultMode;            // +0x5c
	char pad_0x60[0x78 - 0x60];
	int notify;                 // +0x78
	char pad_0x7c[4];
	IDirectSoundBuffer_00877AD4 *buffer; // +0x80
	char pad_0x84[0xd0 - 0x84];
	cISndManager_00877AD4 *manager;      // +0xd0
};

#pragma code_seg(".text$00877AD4")
bool cSndBuffer_00877AD4::Play(int volume, bool looping, int mode)
{
	if (manager->IsLogging())
	{
		if (source)
		{
			cRZString error;
			if (source->GetError(error))
			{
				FILE *f = fopen("sounddata\\testout.txt", "at");
				fprintf(f, ",%s", error.c_str());
				fclose(f);
			}
			else
			{
				cSndKey_00877AD4 key;
				key.type = 0;
				key.group = 0;
				key.instance = 0;
				if (source->GetKey(key))
				{
					cSndResMgrPtr_00877AD4 resMgr;
					cRZAutoRefCount<cIGZUnknown> res;
					resMgr->GetResource(key.group, &res.p);
					if (res)
					{
						cRZAutoRefCount<cISndData_00877AD4> data;
						res->QueryInterface(0x856C8CF7, (void **)&data.p);
						if (data)
						{
							cRZString text;
							data->Describe(key, text);
							FILE *f = fopen("sounddata\\testout.txt", "at");
							fprintf(f, ",%s", text.c_str());
							fclose(f);
						}
					}
				}
			}
		}
		return true;
	}
	if (!manager->IsEnabled())
		return true;
	this->volume = volume;
	if (needsReload)
	{
		needsReload = false;
		Reload_00877AD4();
	}
	if (streamed)
		return PlayStreamed_00877AD4(looping, 1);
	if (!IsReady_00877AD4() && !IsLoaded())
		return false;
	if (mode == 0)
		mode = defaultMode;
	IDirectSoundBuffer_00877AD4 *play;
	if (IsDuplicable_00877AD4())
	{
		play = FirstReady_00877AD4();
		if (!play)
			play = buffer;
		if (mode == 1)
		{
			play->SetCurrentPosition(0);
			SetVolume_00877AD4(volume);
			goto started;
		}
		if (mode == 2)
			return true;
		if (mode == 3)
		{
			if (!Duplicate_00877AD4(&play))
				return false;
		}
	}
	else
	{
		play = buffer;
	}
	{
		SetVolume_00877AD4(this->volume);
		uint32_t flags = 0;
		if (looping)
			flags = 1;
		buffer->SetCurrentPosition(0);
		long hr = play->Play(0, 0, flags);
		if (hr != 0)
		{
			if (hr != DSERR_BUFFERLOST || play->Restore() != 0 || play->Play(0, 0, flags) != 0)
				return false;
		}
	}
started:
	if (notify)
	{
		playing = true;
		UpdateState_00877AD4();
	}
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
