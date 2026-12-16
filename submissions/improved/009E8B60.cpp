// flags: eh
// STLport-style ios failure throw: string temp -> named exception -> failure.
struct Alloc_009E8B60 { Alloc_009E8B60() {} };
struct Str_009E8B60 {
    char *start, *finish, *end_of_storage;
    Str_009E8B60(const char *s, const Alloc_009E8B60 &al);
    ~Str_009E8B60();
};
class Exc_009E8B60 {
public:
    Exc_009E8B60(const Exc_009E8B60 &);
    virtual ~Exc_009E8B60();
    virtual const char *what() const;
private:
    const char *what_;
    int do_free;
};
class NamedExc_009E8B60 : public Exc_009E8B60 {
public:
    NamedExc_009E8B60(const Str_009E8B60 &name);
    virtual const char *what() const;
private:
    char name_[256];
};
class Failure_009E8B60 : public NamedExc_009E8B60 {
public:
    Failure_009E8B60(const Str_009E8B60 &msg) : NamedExc_009E8B60(msg) {}
};
#pragma code_seg(".text$009E8B60")
void FUN_009e8b60()
{
    throw Failure_009E8B60(Str_009E8B60("ios failure", Alloc_009E8B60()));
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E8B60
