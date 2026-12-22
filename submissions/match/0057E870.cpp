#include <list>
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);   // +0x0
	virtual unsigned long AddRef();   // +0x4
	virtual unsigned long Release();   // +0x8
};
class cIGZIStream
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetUint16(unsigned short &value);   // +0x1C
	virtual void GetFloat32(float &value);   // +0x20
	virtual void GetUint32(unsigned &value);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool HasError();   // +0x48
};
struct cRiotTargetPtr
{
	cIGZUnknown *object;
	cRiotTargetPtr() : object(0) {}
	cRiotTargetPtr(const cRiotTargetPtr &other) : object(other.object) { if (object) object->AddRef(); }
	~cRiotTargetPtr() { if (object) object->Release(); }
	cRiotTargetPtr &operator=(cIGZUnknown *source)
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
struct RiotLeader
{
	void *occupant;
	float x, y, z;
	cRiotTargetPtr target;
};
// codegen-only: resize(n, RiotLeader) -> own declaration taking the value by const reference, because the game's
// instance 0x57DF50 takes it by reference and the header declares it by value
struct RiotLeaderList : public std::list<RiotLeader>
{
	void resize(unsigned count, const RiotLeader &value);   // 0x57DF50
};
void ReadTransform(cIGZIStream &stream, char *transform);                               // 0x5DA1C0
bool ReadObjectReference(cIGZIStream &stream, unsigned long iid, void **object, int);   // 0x5D9730
class cSC4DisasterInstanceRiot
{
public:
	bool Read(cIGZIStream &stream);
	char pad_0x00[0x10];
	RiotLeaderList leaders;     // +0x10
	char pad_0x14[8];
	unsigned field_0x1c;
	char pad_0x20[4];
	char block_0x24[0x18];
	unsigned field_0x3c;
};
#pragma code_seg(".text$0057E870")
bool cSC4DisasterInstanceRiot::Read(cIGZIStream &stream)
{
	unsigned short version;
	stream.GetUint16(version);
	if (version != 2)
		return false;
	stream.GetUint32(field_0x1c);
	ReadTransform(stream, block_0x24);
	stream.GetUint32(field_0x3c);
	unsigned count;
	stream.GetUint32(count);
	leaders.resize(count, RiotLeader());
	for (unsigned i = 0; i < count; ++i)
	{
		RiotLeader leader;
		ReadObjectReference(stream, 0xa9b40f05, &leader.occupant, 0);
		stream.GetFloat32(leader.x);
		stream.GetFloat32(leader.y);
		stream.GetFloat32(leader.z);
		cIGZUnknown *target = 0;
		ReadObjectReference(stream, 0xa821ef94, reinterpret_cast<void **>(&target), 0);
		leader.target = target;
		leaders.push_back(leader);
	}
	return !stream.HasError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
