#include <list>
#include <new>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cISC4Occupant : public cIGZUnknown
{
};

// The destructor is a call to 0x00413FE0 in the binary.
class cOccupantList : public std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> >
{
public:
	~cOccupantList();
};

// Keeps the input queue flushed while a long operation runs.
class cSC4AutoFlushInputMessageQueue
{
public:
	cSC4AutoFlushInputMessageQueue(int interval);   // 0x005F8630
	~cSC4AutoFlushInputMessageQueue();              // 0x005F90D0

private:
	uint32_t interval;
	uint32_t state[7];
};

// Shows the busy cursor while it lives.
class cBusyCursor
{
public:
	cBusyCursor(int cursor);   // 0x00891D9A
	~cBusyCursor();            // 0x00891DCA

private:
	int previous;
};

class cSC4CameraControl
{
public:
	void GetAngles(int rotation, int zoom, float *yaw, float *pitch, float *distance);   // 0x007F7780

	char pad_0x00[0x1c];
	float height;   // +0x1c
};

class cSC4ZoomRotationModelChangeOccupantFilter : public cIGZUnknown
{
public:
	void SetZoomAndRotation(int rotation, int zoom);   // 0x004967B0
};

class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void GetOccupants(cOccupantList *occupants, void *region, void *area,
	                          cSC4ZoomRotationModelChangeOccupantFilter *filter, int limit) = 0;   // +0x98
};

class cISC4RenderTarget : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void vfn_0xb0() = 0;
	virtual void vfn_0xb4() = 0;
	virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0;
	virtual void vfn_0xc0() = 0;
	virtual void vfn_0xc4() = 0;
	virtual void vfn_0xc8() = 0;
	virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0;
	virtual void vfn_0xd4() = 0;
	virtual void vfn_0xd8() = 0;
	virtual void vfn_0xdc() = 0;
	virtual void vfn_0xe0() = 0;
	virtual void vfn_0xe4() = 0;
	virtual void vfn_0xe8() = 0;
	virtual void vfn_0xec() = 0;
	virtual void vfn_0xf0() = 0;
	virtual void vfn_0xf4() = 0;
	virtual void vfn_0xf8() = 0;
	virtual void vfn_0xfc() = 0;
	virtual void vfn_0x100() = 0;
	virtual void vfn_0x104() = 0;
	virtual void vfn_0x108() = 0;
	virtual void vfn_0x10c() = 0;
	virtual void Draw(int x, int y, void *surface, int flags) = 0;   // +0x110
};

struct cPixelSize
{
	int width, height;
};

class cSC4ModelBackgroundLoader : public cIGZUnknown
{
public:
	int Start(int rotation, int zoom, void *queue, cPixelSize *progress);   // 0x0048DAE0
	void Stop();                                                              // 0x0048CD60
};

class cSC4Model;
void FillModels(cSC4Model **first, cSC4Model **last, cSC4Model *const *model);   // 0x0048EEA0
void UpdateScreen();   // 0x005F8610

class cSC4ModelMaker
{
public:
	void DoZoomAndRotationChange(int oldRotation, int oldZoom, int newRotation, int newZoom);

private:
	void PrepareZoom(int zoom);                                              // 0x00492780
	void ChangeOccupantModel(cISC4Occupant *occupant, int rotation, int zoom);   // 0x00495430
	bool DrawArea(const int *area, bool clear);                              // 0x00491CD0

	char pad_0x00[0x18];
	cSC4CameraControl *camera;                            // +0x18
	char pad_0x1c[0x0c];
	int width;                                            // +0x28
	int height;                                           // +0x2c
	char surface[0x20];                                   // +0x30
	bool updatingModels;                                  // +0x50
	char pad_0x51[3];
	cRZAutoRefCount<cISC4OccupantManager> occupants;                  // +0x54
	char pad_0x58[0x0c];
	cRZAutoRefCount<cSC4ZoomRotationModelChangeOccupantFilter> changeFilter;   // +0x64
	char pad_0x68[8];
	cRZAutoRefCount<cISC4RenderTarget> target;                        // +0x70
	char pad_0x74[0x18];
	char loadQueue[0x10];                                 // +0x8c
	cPixelSize progress;                                  // +0x9c
	bool loading;                                         // +0xa4
	char pad_0xa5[3];
	cPixelSize lastProgress;                              // +0xa8
	char pad_0xb0[8];
	bool useBackgroundLoader;                             // +0xb8
	char pad_0xb9[3];
	cRZAutoRefCount<cSC4ModelBackgroundLoader> loader;                // +0xbc
	bool loaderDisabled;                                  // +0xc0
	bool field_0xc1;
	bool zoomOrRotationChanged;                           // +0xc2
	char pad_0xc3[0x0d];
	cSC4Model *models[5];                                 // +0xd0
	char pad_0xe4[0x10];
	float yaw;                                            // +0xf4
	float cameraHeight;                                   // +0xf8
	float pitch;                                          // +0xfc
	float distance;                                       // +0x100
	int oldRotation;                                      // +0x104
	int oldZoom;                                          // +0x108
	int rotation;                                         // +0x10c
	int zoom;                                             // +0x110
};

#pragma code_seg(".text$00495B00")
void cSC4ModelMaker::DoZoomAndRotationChange(int fromRotation, int fromZoom, int toRotation, int toZoom)
{
	cSC4AutoFlushInputMessageQueue flushAll(1000);
	bool changed = true;
	if (fromRotation != toRotation)
	{
		cSC4Model *noModel = 0;
		FillModels(models, models + 5, &noModel);
	}
	else if (fromZoom == toZoom)
	{
		changed = false;
	}

	if (changed)
	{
		zoomOrRotationChanged = true;
		if (occupants)
		{
			cBusyCursor cursor(0xf);
			cSC4AutoFlushInputMessageQueue flush(1000);

			oldRotation = fromRotation;
			oldZoom = fromZoom;
			rotation = toRotation;
			zoom = toZoom;
			camera->GetAngles(toZoom, toRotation, &yaw, &pitch, &distance);
			cameraHeight = camera->height;

			if (useBackgroundLoader && !loaderDisabled)
			{
				if (fromZoom != toZoom)
					PrepareZoom(toZoom);
				loading = true;
				loader->Start(rotation, zoom, loadQueue, &progress);
				lastProgress = progress;
			}
			else
			{
				if (useBackgroundLoader)
				{
					loader->Stop();
					loading = false;
				}

				cOccupantList changedOccupants;
				changeFilter->SetZoomAndRotation(rotation, zoom);
				occupants->GetOccupants(&changedOccupants, 0, 0, changeFilter, -1);
				if (!changedOccupants.empty())
				{
					updatingModels = true;
					for (cOccupantList::iterator it = changedOccupants.begin(), last = changedOccupants.end(); it != last; ++it)
					{
						cISC4Occupant *occupant = *it;
						ChangeOccupantModel(occupant, rotation, zoom);
						occupant->Release();
					}
					updatingModels = false;

					int area[4] = { 0, 0, width - 1, height - 1 };
					DrawArea(area, false);
					target->Draw(0, 0, surface, 0);
				}
			}
			UpdateScreen();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00495B00
