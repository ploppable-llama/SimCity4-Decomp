#include <list>
struct cISC4Location { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); virtual bool vf3(unsigned); };
template <class T> struct AR83 {
    AR83() : p(0) {}
    AR83(T* q);
    ~AR83() { if (p) p->Release(); }
    void** AsPPVoid();
    T* operator->() const { return p; }
    T* p;
};
struct Win83 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual cISC4Location* GetLocation(); };
struct Msg83 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual Win83* GetWin(); };
struct cSC4AudioSoundManager { char pad_0x0[0x48]; std::list<unsigned long> sounds; bool _HandleEnumerateSounds(Msg83*); };
#pragma code_seg(".text$004F83E0")
bool cSC4AudioSoundManager::_HandleEnumerateSounds(Msg83* msg)
{
    try
    {
        AR83<cISC4Location> a(msg->GetWin()->GetLocation());
        AR83<cISC4Location> b;
        if (!a->QueryInterface(0xea4fc425, b.AsPPVoid()))
            return false;
        std::list<unsigned long>::iterator it = sounds.begin();
        std::list<unsigned long>::iterator e = sounds.end();
        for (; it != e; ++it)
        {
            if (!b->vf3(*it))
                return true;
        }
    }
    catch (...)
    {
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004F83E0
