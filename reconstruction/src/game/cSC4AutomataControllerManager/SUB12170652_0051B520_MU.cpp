#include <hash_map>
#include <list>

class cIGZUnknown;

class cIGZIStream_0051B520_0051B520
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool Skip(unsigned long bytes);
    virtual bool GetSint8_0051B520(char *value);                 // +0x10
    virtual bool GetUint8_0051B520(unsigned char *value);        // +0x14
    virtual bool GetSint16(short *value);               // +0x18
    virtual bool GetUint16(unsigned short *value);      // +0x1c
    virtual bool GetSint32_0051B520(long *value);                // +0x20
    virtual bool GetUint32(unsigned long *value);       // +0x24
    virtual bool GetSint64_0051B520(__int64 *value);
    virtual bool GetUint64_0051B520(unsigned __int64 *value);
    virtual bool GetFloat32(float *value);              // +0x30
    virtual bool GetFloat64_0051B520(double *value);
    virtual bool GetRZString_0051B520(void *value);
    virtual bool GetGZString_0051B520(void *value);
    virtual bool GetGZSerializable_0051B520(void *value);
    virtual bool GetVoid_0051B520(void *data, unsigned long size);
    virtual bool GetError();                            // +0x48
};

extern float DAT_00b227cc_0051B520;

struct cS3DVector3_0051B520_0051B520
{
    float x, y, z;
    cS3DVector3_0051B520_0051B520() : x(DAT_00b227cc_0051B520), y(DAT_00b227cc_0051B520), z(DAT_00b227cc_0051B520) {}
    cS3DVector3_0051B520_0051B520(const cS3DVector3_0051B520_0051B520 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3_0051B520_0051B520 &operator=(const cS3DVector3_0051B520_0051B520 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

class cISC4Automaton_0051B520_0051B520;

bool __cdecl ReadGZSerializable_0051B520_0051B520(cIGZIStream_0051B520_0051B520 *stream, unsigned long iid, void *object, int flags);
cIGZIStream_0051B520_0051B520 *__cdecl ReadVector3_0051B520_0051B520(cIGZIStream_0051B520_0051B520 *stream, cS3DVector3_0051B520_0051B520 *value);
cIGZIStream_0051B520_0051B520 *__cdecl ReadBool_0051B520_0051B520(cIGZIStream_0051B520_0051B520 *stream, bool *value);

typedef std::list<cISC4Automaton_0051B520_0051B520 *> AutomatonList_0051B520_0051B520;

struct sControllerInfo_0051B520_0051B520
{
    AutomatonList_0051B520_0051B520 automata;
    unsigned long count;             // +0x04
    cS3DVector3_0051B520_0051B520 minPos;     // +0x08
    cS3DVector3_0051B520_0051B520 maxPos;     // +0x14
    bool active;                     // +0x20
};

typedef std::hash_map<unsigned long, AutomatonList_0051B520_0051B520> AutomatonMap_0051B520_0051B520;
typedef std::hash_map<unsigned int, sControllerInfo_0051B520_0051B520> ControllerMap_0051B520_0051B520;

enum
{
    kGZIID_cISC4Simulator_0051B520 = 0x681bd53a,
    kGZIID_cISC4AutomataController_0051B520 = 0x26bb767e,
    kGZIID_cISC4Automaton_0051B520 = 0x6a1857f8,
    kGZIID_cISC4Automaton2_0051B520 = 0xa9b40f05
};

class cSC4AutomataControllerManager_0051B520_0051B520
{
public:
    int Read(cIGZIStream_0051B520_0051B520 *stream);

    char pad_0x00[5];
    bool loaded;                     // +0x05
    char pad_0x06[6];
    cIGZUnknown *simulator;          // +0x0c
    char pad_0x10[0x18];
    float rate0;                     // +0x28
    short count0;                    // +0x2c
    float rate1;                     // +0x30
    short count1;                    // +0x34
    char pad_0x36[0x16];
    AutomatonMap_0051B520_0051B520 automataByKey; // +0x4c
    ControllerMap_0051B520_0051B520 controllers;  // +0x60
};

#pragma code_seg(".text$0051B520")
int cSC4AutomataControllerManager_0051B520_0051B520::Read(cIGZIStream_0051B520_0051B520 *stream)
{
    unsigned short version;
    unsigned long count, n, i, j;
    bool active;
    AutomatonMap_0051B520_0051B520::iterator it1;
    ControllerMap_0051B520_0051B520::iterator it2;

    loaded = true;
    stream->GetUint16(&version);
    ReadGZSerializable_0051B520_0051B520(stream, kGZIID_cISC4Simulator_0051B520, &simulator, 0);
    stream->GetFloat32(&rate0);
    stream->GetSint16(&count0);
    stream->GetFloat32(&rate1);
    stream->GetSint16(&count1);

    stream->GetUint32(&count);
    for (i = 0; i < count; i++)
    {
        cIGZUnknown *key = 0;
        ReadGZSerializable_0051B520_0051B520(stream, kGZIID_cISC4AutomataController_0051B520, &key, 0);
        AutomatonList_0051B520_0051B520 *list = 0;
        std::pair<AutomatonMap_0051B520_0051B520::iterator, bool> r =
            automataByKey.insert(AutomatonMap_0051B520_0051B520::value_type(reinterpret_cast<unsigned long>(key), AutomatonList_0051B520_0051B520()));
        if (r.second)
        {
            it1 = r.first;
            list = &(*it1).second;
        }
        stream->GetUint32(&n);
        for (j = 0; j < n; j++)
        {
            cISC4Automaton_0051B520_0051B520 *automaton = 0;
            ReadGZSerializable_0051B520_0051B520(stream, kGZIID_cISC4Automaton_0051B520, &automaton, 0);
            if (list)
                list->push_back(automaton);
        }
    }

    stream->GetUint32(&count);
    for (i = 0; i < count; i++)
    {
        cIGZUnknown *key = 0;
        ReadGZSerializable_0051B520_0051B520(stream, kGZIID_cISC4AutomataController_0051B520, &key, 0);
        sControllerInfo_0051B520_0051B520 *info = 0;
        std::pair<ControllerMap_0051B520_0051B520::iterator, bool> r =
            controllers.insert(ControllerMap_0051B520_0051B520::value_type(reinterpret_cast<unsigned int>(key), sControllerInfo_0051B520_0051B520()));
        if (r.second)
        {
            it2 = r.first;
            info = &(*it2).second;
        }
        stream->GetUint32(&n);
        if (info)
            info->count = n;
        for (j = 0; j < n; j++)
        {
            cISC4Automaton_0051B520_0051B520 *automaton = 0;
            ReadGZSerializable_0051B520_0051B520(stream, kGZIID_cISC4Automaton2_0051B520, &automaton, 0);
            if (info)
                info->automata.push_back(automaton);
        }
        cS3DVector3_0051B520_0051B520 pos;
        ReadVector3_0051B520_0051B520(stream, &pos);
        if (info)
            info->minPos = pos;
        ReadVector3_0051B520_0051B520(stream, &pos);
        if (info)
            info->maxPos = pos;
        ReadBool_0051B520_0051B520(stream, &active);
        if (info)
            info->active = active;
    }
    return !stream->GetError();
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5
