#include <map>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V32 V16 V16

struct cGZPersistResourceKey_005D3DE0 {
    unsigned type, group, instance;
    __forceinline cGZPersistResourceKey_005D3DE0(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
struct RawStream_005D3DE0 {
    V32 V16 V4 virtual unsigned GetAvailable(); V1 virtual unsigned Tell(); virtual void Seek(unsigned pos);
};
struct WriteStream_005D3DE0 {
    V1 V1 virtual void Release(); V4 V1 virtual void PutInt32(int v); virtual void PutUint32(unsigned v);
    V4 V4 virtual bool HasError(); V4 V1 virtual RawStream_005D3DE0 *GetRaw();
};
struct Db_005D3DE0 {
    V4 V1 V1 V1 V1
    virtual bool OpenWriteStream(const cGZPersistResourceKey_005D3DE0 &k, WriteStream_005D3DE0 **out, bool create);
    virtual bool CloseWriteStream(WriteStream_005D3DE0 *s);
    V1 V1 V1 virtual void SetProgress(float percent);
};
struct Record_005D3DE0 { V1 V1 virtual void Release(); virtual bool Write(WriteStream_005D3DE0 *s); };
struct RecordRef_005D3DE0 {
    Record_005D3DE0 *p;
    __forceinline RecordRef_005D3DE0() : p(0) {}
    __forceinline RecordRef_005D3DE0(const RecordRef_005D3DE0 &o) : p(o.p) {}
    __forceinline ~RecordRef_005D3DE0() { if (p) p->Release(); }
};
struct Entry_005D3DE0 {
    unsigned count;
    unsigned check;
    std::map<unsigned, RecordRef_005D3DE0> records;
};
typedef std::map<unsigned, Entry_005D3DE0> EntryMap_005D3DE0;
struct StreamRef_005D3DE0 {
    WriteStream_005D3DE0 *p;
    __forceinline StreamRef_005D3DE0() : p(0) {}
    __forceinline ~StreamRef_005D3DE0() { if (p) p->Release(); }
    __forceinline WriteStream_005D3DE0 **AsPPObj() {
        if (p) {
            WriteStream_005D3DE0 *t = p;
            p = 0;
            t->Release();
        }
        return &p;
    }
    __forceinline WriteStream_005D3DE0 *operator->() const { return p; }
};
static const unsigned kMaxRecord_005D3DE0 = 250000;

class cIGZUnknown_005D3DE0 {
public:
    virtual bool QueryInterface(unsigned id, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
    int refCount;
};
class cIGZDBSegment_005D3DE0 {
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual bool vfn_0x18();
    virtual bool Flush();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
};
class cGZDBSegmentPackedFile_005D3DE0 : public cIGZUnknown_005D3DE0, public cIGZDBSegment_005D3DE0 {
public:
    bool writing;
    EntryMap_005D3DE0 pending;
    EntryMap_005D3DE0 entries;
    int mode;
    int pendingCount;
    bool loaded;
    bool closed;
    Db_005D3DE0 *db;
    bool CheckRecord(RawStream_005D3DE0 *s, unsigned len, unsigned *crc);
    bool Flush();
};

#pragma code_seg(".text$005D3DE0")
bool cGZDBSegmentPackedFile_005D3DE0::Flush()
{
    if (mode == 2 && !closed && (loaded || entries.size() != 0)) {
        StreamRef_005D3DE0 stream;
        writing = true;
        pending = entries;
        int done = 0;
        int written = 0;
        while (done != pendingCount) {
            for (EntryMap_005D3DE0::iterator it = pending.begin(), last = pending.end(); it != last; ) {
                EntryMap_005D3DE0::iterator cur = it++;
                Entry_005D3DE0 &e = (*cur).second;
                if (e.records.size() == 0)
                    continue;
                cGZPersistResourceKey_005D3DE0 key((*cur).first, 0x299b2d1b, 0);
                Db_005D3DE0 *d = db;
                if (!d->OpenWriteStream(key, stream.AsPPObj(), false))
                    return false;
                RawStream_005D3DE0 *raw = stream->GetRaw();
                for (std::map<unsigned, RecordRef_005D3DE0>::iterator rit = e.records.begin(), rlast = e.records.end(); rit != rlast; ) {
                    unsigned pos = raw->Tell();
                    std::map<unsigned, RecordRef_005D3DE0>::iterator rcur = rit++;
                    stream->PutUint32(0);
                    stream->PutUint32(0);
                    stream->PutUint32((*rcur).first);
                    bool failed = false;
                    bool ok;
                    try {
                        ok = (*rcur).second.p->Write(stream.p);
                    } catch (...) {
                        raw->Seek(pos);
                        ok = false;
                        failed = true;
                    }
                    if (ok) {
                        unsigned end = raw->Tell();
                        unsigned size = end - pos;
                        raw->Seek(pos);
                        stream->PutUint32(size);
                        raw->Seek(pos + 8);
                        unsigned len = size - 8;
                        unsigned m = std::min(len, kMaxRecord_005D3DE0);
                        unsigned crc = 0;
                        CheckRecord(raw, m, &crc);
                        raw->Seek(pos + 4);
                        stream->PutUint32(crc);
                        raw->Seek(end);
                        ++written;
                    } else if (!failed)
                        raw->Seek(pos);
                    ++done;
                    e.records.erase(rcur);
                    if (stream->HasError()) {
                        db->CloseWriteStream(stream.p);
                        return false;
                    }
                }
                if (!db->CloseWriteStream(stream.p))
                    return false;
            }
            db->SetProgress((float)done * 100.0f / pendingCount);
        }
        writing = false;
        cGZPersistResourceKey_005D3DE0 key(0x499b23fe, 0x299b2d1b, 0);
        Db_005D3DE0 *d = db;
        if (d->OpenWriteStream(key, stream.AsPPObj(), true)) {
            stream->PutUint32(1);
            stream->PutUint32(entries.size());
            stream->PutInt32(written);
            for (EntryMap_005D3DE0::iterator it = entries.begin(); it != entries.end(); ++it) {
                stream->PutUint32((*it).first);
                stream->PutUint32((*it).second.check);
            }
            if (!db->CloseWriteStream(stream.p) || stream->HasError())
                return false;
        }
        closed = true;
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005D3DE0
