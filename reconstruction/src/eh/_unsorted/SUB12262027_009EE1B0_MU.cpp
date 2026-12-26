// flags: eh
struct String_009EE1B0 {
    char *start, *finish, *endStorage;
    String_009EE1B0(const String_009EE1B0&);
    ~String_009EE1B0();
};
struct WideString_009EE1B0 {
    unsigned short *start, *finish, *endStorage;
    WideString_009EE1B0(const WideString_009EE1B0&);
    ~WideString_009EE1B0();
};
struct Locale;
struct Messages_009EE1B0 {
    Messages_009EE1B0();
    virtual int Open(const String_009EE1B0& name, const Locale& locale);
    virtual WideString_009EE1B0 GetWide(int catalog, int set, int id, const WideString_009EE1B0& fallback) const;
    virtual String_009EE1B0 Get(int catalog, int set, int id, const String_009EE1B0& fallback) const;
    virtual void Close(int catalog);
    virtual ~Messages_009EE1B0();
};
#pragma code_seg(".text$009EE1B0")
WideString_009EE1B0 Messages_009EE1B0::GetWide(int, int, int, const WideString_009EE1B0& fallback) const
{
    return fallback;
}
// submitted: noratheexplora; model GPT-6.3 Astra
