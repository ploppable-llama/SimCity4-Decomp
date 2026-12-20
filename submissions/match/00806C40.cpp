// cS3DResModel::GetModelFrame (Mac name; member names inferred): fills the model
// data with the meshes, materials and states of one animation frame, resolving
// the state's texture bindings through the texture manager on first use.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

void FreeBlock(void *p, int size);   // 0x00800EC0

struct sBlockAlloc
{
	void Free(void *p, int count);   // 0x00614380
};

struct cS3DMesh   // TODO(layout)
{
	char pad_0x0[8];
	char *data;          // +0x08
	int pad_0xc;
	char *dataEnd;       // +0x10 (allocator)
	char pad_0x14[0x2c - 0x14];
	uint16_t refCount;   // +0x2c
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
		{
			if (data)
				reinterpret_cast<sBlockAlloc *>(&dataEnd)->Free(data, dataEnd - data);
			FreeBlock(this, 0x30);
		}
	}
};
struct cS3DIndexList
{
	short *data;         // +0x00
	int pad_0x4;
	short *dataEnd;      // +0x08 (allocator)
	uint16_t refCount;   // +0x0c
	void AddRef() { ++refCount; }
	void Release()
	{
		if (refCount > 1)
			--refCount;
		else
		{
			if (data)
				reinterpret_cast<sBlockAlloc *>(&dataEnd)->Free(data, dataEnd - data);
			FreeBlock(this, 0x10);
		}
	}
};
struct cS3DVertexList
{
	uint16_t refCount;   // +0x00
	void AddRef() { ++refCount; }
	int Release();       // 0x00616490
};

template <class T> struct tRef
{
	T *p;
	tRef &operator=(const tRef &other)
	{
		if (&other != this)
		{
			T *newP = other.p;
			T *oldP = p;
			if (newP != oldP)
			{
				if (newP)
					newP->AddRef();
				p = newP;
				if (oldP)
					oldP->Release();
			}
		}
		return *this;
	}
};

struct sFramePart   // 0xc bytes
{
	tRef<cS3DMesh> mesh;
	tRef<cS3DIndexList> indices;
	tRef<cS3DVertexList> vertices;
	sFramePart() { mesh.p = 0; indices.p = 0; vertices.p = 0; }
	~sFramePart();   // 0x00801160
};

class cS3DTextureBinding
{
public:
	int Release();   // 0x008090E0
};

struct sTextureSlot   // 0x14 bytes
{
	uint32_t instance;            // +0x00
	cS3DTextureBinding *binding;  // +0x04
	char pad_0x8[0x14 - 8];
};
struct sMaterialState   // 0x34 bytes
{
	uint8_t enabled;      // +0x00
	char pad_0x1[0xb - 1];
	uint8_t slotCount;    // +0x0b
	sTextureSlot slots[2];
	sMaterialState &Copy(const sMaterialState *other);   // 0x00802240
};

template <class T> struct tVector
{
	T *first, *last, *endOfStorage;
	int size() const { return last - first; }
	T &operator[](int i) { return first[i]; }
};
struct tPartVector : tVector<sFramePart>
{
	void resize(uint32_t n, const sFramePart &value);   // 0x00806AD0
};
struct tStateVector : tVector<sMaterialState>
{
	void resize(uint32_t n);   // 0x00805650
};

struct cS3DModelData
{
	tPartVector parts;        // +0x00
	tStateVector states;      // +0x0c
};

struct sResKey
{
	uint32_t type, group, instance;
	sResKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

class cIS3DTextureManager
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10();
	// overloads are laid out in reverse declaration order
	virtual bool GetTexture(const sResKey &key, cS3DTextureBinding **out);  // +0x18 (declared first)
	virtual bool GetTexture(uint32_t instance, cS3DTextureBinding **out);   // +0x14
};
struct tTextureManagerRef
{
	cIS3DTextureManager *p;
	tTextureManagerRef() : p(0) {}
	~tTextureManagerRef();   // 0x004495C0
	cIS3DTextureManager *operator->() { return p; }
};

class cIGZFramework
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void *out);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

__forceinline cS3DTextureBinding **ResetBinding(sTextureSlot &slot)
{
	if (slot.binding)
	{
		cS3DTextureBinding *old = slot.binding;
		slot.binding = 0;
		old->Release();
	}
	return &slot.binding;
}

struct sFrameRef { short mesh; short indices; short vertices; short state; };
struct sAnimPart { char pad_0x0[0x18]; sFrameRef *frames; };   // 0x1c bytes

class cIS3DResSource
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual uint32_t GetGroup();   // +0x18
};

class cS3DResModel
{
public:
	virtual void vfn_0x0();
	cIS3DResSource source;                 // +0x04
	char pad_0x8[0x1c - 8];
	tRef<cS3DMesh> *meshes;                // +0x1c
	char pad_0x20[0x28 - 0x20];
	tRef<cS3DIndexList> *indexLists;       // +0x28
	char pad_0x2c[0x34 - 0x2c];
	tRef<cS3DVertexList> *vertexLists;     // +0x34
	char pad_0x38[0x40 - 0x38];
	sMaterialState **materialStates;       // +0x40
	char pad_0x44[0x4c - 0x44];
	uint16_t frameCount;                   // +0x4c
	char pad_0x4e[0x58 - 0x4e];
	uint16_t partCount;                    // +0x58
	char pad_0x5a[0x70 - 0x5a];
	sAnimPart *animParts;                  // +0x70

	bool GetModelFrame(uint32_t frame, cS3DModelData *data) const;
};

#pragma code_seg(".text$00806C40")
bool cS3DResModel::GetModelFrame(uint32_t frame, cS3DModelData *data) const
{
	const cS3DResModel *self = this;   // read the animation parts through a copy of this
	if (frame < frameCount)
	{
	if (data->parts.size() != partCount)
	{
		data->parts.resize(partCount, sFramePart());
		data->states.resize(partCount);
	}
	for (int i = 0; i < partCount; i++)
	{
		sFrameRef *ref = &self->animParts[i].frames[frame];
		if (ref->state < 0)
			data->states[i].enabled = 0;
		else
		{
			for (int j = 0; j < materialStates[ref->state]->slotCount; j++)
			{
				sTextureSlot &slot = materialStates[ref->state]->slots[j];
				if (!slot.binding && slot.instance)
				{
					tTextureManagerRef manager;
					cIGZFramework *framework = RZGetFramework();
					if (framework)
						framework->GetSystemService(0x1ac0e11a, 0xfac0e219, &manager);
					if (!manager->GetTexture(slot.instance, ResetBinding(slot)))
					{
						sResKey key(0x7ab50e44, const_cast<cIS3DResSource &>(source).GetGroup(), slot.instance);
						if (!manager->GetTexture(key, ResetBinding(slot)))
						{
							manager->GetTexture(0x7f94200, ResetBinding(slot));
							slot.instance = 0;
						}
					}
				}
			}
			data->states[i].Copy(materialStates[ref->state]);
		}
		sFramePart &part = data->parts[i];
		part.mesh = meshes[ref->mesh];
		part.indices = indexLists[ref->indices];
		part.vertices = vertexLists[ref->vertices];
	}
	return true;
	}
	return false;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
