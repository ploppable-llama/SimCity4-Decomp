#include <list>
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);   // +0x0
	virtual unsigned long AddRef();   // +0x4
	virtual unsigned long Release();   // +0x8
};
class cIGZIStream_0057E870
{
public:
	virtual void vfn_0x00_0057E870(); virtual void vfn_0x04_0057E870(); virtual void vfn_0x08_0057E870(); virtual void vfn_0x0c_0057E870();
	virtual void vfn_0x10_0057E870(); virtual void vfn_0x14_0057E870(); virtual void vfn_0x18_0057E870();
	virtual void GetUint16(unsigned short &value);   // +0x1C
	virtual void GetFloat32(float &value);   // +0x20
	virtual void GetUint32(unsigned &value);   // +0x24
	virtual void vfn_0x28_0057E870(); virtual void vfn_0x2c_0057E870(); virtual void vfn_0x30_0057E870(); virtual void vfn_0x34_0057E870();
	virtual void vfn_0x38_0057E870(); virtual void vfn_0x3c_0057E870(); virtual void vfn_0x40_0057E870(); virtual void vfn_0x44_0057E870();
	virtual bool GetError();   // +0x48
};
struct cRiotTargetPtr_0057E870
{
	cIGZUnknown *object;
	cRiotTargetPtr_0057E870() : object(0) {}
	cRiotTargetPtr_0057E870(const cRiotTargetPtr_0057E870 &other) : object(other.object) { if (object) object->AddRef(); }
	~cRiotTargetPtr_0057E870() { if (object) object->Release(); }
	cRiotTargetPtr_0057E870 &operator=(cIGZUnknown *source)
	{
		if (source != object)
		{
			cIGZUnknown *old = object;
			if (source)
				source->AddRef();
			object = source;
			if (old)
				old->Release();
		}
		return *this;
	}
};
struct RiotLeader_0057E870
{
	void *occupant;
	float x, y, z;
	cRiotTargetPtr_0057E870 target;
};
// codegen-only: resize(n, RiotLeader_0057E870) -> own declaration taking the value by const reference, because the game's
// instance 0x57DF50 takes it by reference and the header declares it by value
struct RiotLeaderList_0057E870 : public std::list<RiotLeader_0057E870>
{
	void resize(unsigned count, const RiotLeader_0057E870 &value);   // 0x57DF50
};
void ReadTransform_0057E870(cIGZIStream_0057E870 &stream, char *transform);                               // 0x5DA1C0
bool ReadObjectReference_0057E870(cIGZIStream_0057E870 &stream, unsigned long iid, void **object, int);   // 0x5D9730
class cSC4DisasterInstanceRiot_0057E870
{
public:
	bool Read(cIGZIStream_0057E870 &stream);
	char pad_0x00[0x10];
	RiotLeaderList_0057E870 leaders;     // +0x10
	char pad_0x14[8];
	unsigned field_0x1c;
	char pad_0x20[4];
	char block_0x24[0x18];
	unsigned field_0x3c;
};
#pragma code_seg(".text$0057E870")
bool cSC4DisasterInstanceRiot_0057E870::Read(cIGZIStream_0057E870 &stream)
{
	unsigned short version;
	stream.GetUint16(version);
	if (version != 2)
		return false;
	stream.GetUint32(field_0x1c);
	ReadTransform_0057E870(stream, block_0x24);
	stream.GetUint32(field_0x3c);
	unsigned count;
	stream.GetUint32(count);
	leaders.resize(count, RiotLeader_0057E870());
	for (unsigned i = 0; i < count; ++i)
	{
		RiotLeader_0057E870 leader;
		ReadObjectReference_0057E870(stream, 0xa9b40f05, &leader.occupant, 0);
		stream.GetFloat32(leader.x);
		stream.GetFloat32(leader.y);
		stream.GetFloat32(leader.z);
		cIGZUnknown *target = 0;
		ReadObjectReference_0057E870(stream, 0xa821ef94, reinterpret_cast<void **>(&target), 0);
		leader.target = target;
		leaders.push_back(leader);
	}
	return !stream.GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
