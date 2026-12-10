#include <vector>
struct cIGZUnknown {
    virtual int QueryInterface(unsigned int, void**);
    virtual int AddRef();
    virtual int Release();
    virtual void v3();
    virtual void Shutdown();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Detach();
};
struct cS3DList {
    char pad[0x140];
    std::vector<cIGZUnknown*> items;
    bool Remove(cIGZUnknown* p);
};
// @place 007E7FB0 ?Remove@cS3DList@@QAE_NPAUcIGZUnknown@@@Z
bool cS3DList::Remove(cIGZUnknown* p)
{
    bool removed = false;
    for (std::vector<cIGZUnknown*>::iterator it = items.begin(); it != items.end(); ) {
        cIGZUnknown* q = *it;
        if (q == p) {
            q->Detach();
            q->Shutdown();
            q->Release();
            items.erase(it);
            removed = true;
        } else
            ++it;
    }
    return removed;
}
// submitted: noratheexplora
