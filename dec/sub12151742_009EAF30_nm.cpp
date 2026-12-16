// flags: eh
// Output stream constructor: virtual basic_ios base, then init(streambuf).
class Streambuf_009EAF30;
class IosBase_009EAF30 {
public:
    virtual ~IosBase_009EAF30();
protected:
    IosBase_009EAF30();
    char pad_0x4[0x54 - 0x4];   // TODO(layout): ios_base fields not used here
};
class BasicIos_009EAF30 : public IosBase_009EAF30 {
public:
    virtual ~BasicIos_009EAF30();
protected:
    BasicIos_009EAF30() : fill_(0), fill_set_(0), tie_(0), buf_(0) {}
    void init(Streambuf_009EAF30 *sb);
    char fill_;                 // +0x54
    char fill_set_;             // +0x55
    void *tie_;                 // +0x58
    Streambuf_009EAF30 *buf_;   // +0x5c
};
class Ostream_009EAF30 : public virtual BasicIos_009EAF30 {
public:
    Ostream_009EAF30(Streambuf_009EAF30 *sb);
    virtual ~Ostream_009EAF30();
private:
    int field_4;
};
#pragma code_seg(".text$009EAF30")
Ostream_009EAF30::Ostream_009EAF30(Streambuf_009EAF30 *sb) : field_4(0)
{
    init(sb);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009EAF30
