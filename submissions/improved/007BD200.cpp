//@@block 007BD200
extern "C" void* __cdecl alloc854(unsigned);
extern "C" void __cdecl free854(void*);
__forceinline const unsigned& max854(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
struct SS854 {
  char* b; char* e; char* c;
  void Reserve(unsigned n);
  __forceinline void push_back(char ch)
  {
    if (e + 1 == c) {
      unsigned n = e - b;
      unsigned one = 1;
      Reserve(e - b + max854(n, one));
    }
    e[1] = 0;
    *e = ch;
    ++e;
  }
};
struct RZS854 {
  void* vt; SS854 s; unsigned f;
  __forceinline RZS854() { s.b = 0; s.e = 0; s.c = 0; char* p = (char*)alloc854(8); s.b = p; s.e = p; s.c = p + 8; *p = 0; vt = (void*)0xa80810; f = 0; }
  __forceinline ~RZS854() { vt = (void*)0xa80810; if (s.b) free854(s.b); }
};
extern "C" void __cdecl SanitizeFileName854(const char*, RZS854*);
extern "C" void __cdecl LimitStringLength854(RZS854*, RZS854*, int);
extern "C" void __cdecl Sprintf854(RZS854*, const char*, ...);
extern const char* g_b0dbf0;
struct Alb854 {
  bool AddNew(RZS854*, unsigned);
  bool Create(RZS854*, unsigned);
  bool Convert(RZS854*, unsigned*);
  bool GoTo(unsigned);
  bool GoToAlbum(const char* name, unsigned id, bool create);
};
#pragma code_seg(".text$007BD200")
bool Alb854::GoToAlbum(const char* name, unsigned id, bool create)
{
    RZS854 dir;
    SanitizeFileName854(name, &dir);
    LimitStringLength854(&dir, &dir, 0x30);
    if (!AddNew(&dir, id))
    {
        if (!create)
            return false;
        Create(&dir, id);
    }
    if (AddNew(&dir, id))
    {
        RZS854 path;
        Sprintf854(&path, g_b0dbf0, dir.s.b, id);
        path.s.push_back('\\');
        unsigned idx;
        if (Convert(&path, &idx))
        {
            return GoTo(idx);
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft passes an uninitialised pointer (a_530) to Convert (convert_album_directory_name_to_album_index) instead of &idx and calls GoTo with an uninitialised idx; clean rewrite, only idx's stack slot differs
// improves: 007BD200
