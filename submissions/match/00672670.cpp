// The strings are cRZString objects; result, prefixToken and prefix are destroyed by hand because the
// original drops the vtable store when it destroys prefix, which the real class does not reproduce here.
struct StringText { char *b, *e, *c; void assign(char *, char *, char *); void initialize(const char *, const char *, char *); void constructSubstring(StringText *, unsigned, unsigned, char *); };
struct StringObject {
  void **vt; StringText in; int f;
  char *ToChar();
  StringObject *SplitToken(StringObject *, char *);
  void LTrim();
  void RTrim();
  void Assign(StringObject *);
  void ConstructFromChars(const char *);
  void ConstructCopy(StringObject *, unsigned, unsigned);
};
extern void *g_stringVtable[];
extern char g_comma[], g_commaEnd[];
extern "C" void *RZSTLAlloc(unsigned);
extern "C" void RZSTLFree(void *);
extern "C" unsigned SpecAtoi(char *);
extern "C" int GetVariantType(StringObject *);
extern "C" StringObject *SplitQuotedText(StringObject *, StringObject *);
extern "C" char GetDefaultValue(void *, int, unsigned, StringObject *);
extern "C" int GetFilter(StringObject *);
extern "C" int IsDigit(int);
struct Variant { char d[0x14]; void Ref(unsigned *, int); };
struct PropertyInfo {
  unsigned id;    /* 60 */
  int type;       /* 64 */
  unsigned count; /* 68 */
  int filter;     /* 6c */
  StringObject name;        /* 70 */
  StringObject description;        /* 84 */
  int field_0x38;        /* 98 */
  int field_0x3C;        /* 9c */
  StringObject text;        /* a0 */
  unsigned field_0x54;   /* b4 */
  int field_0x58;        /* b8 */
  Variant defaultValue;      /* bc */
  void Construct();
  ~PropertyInfo();
  void Set(PropertyInfo *);
};
struct NameNode { char pad_0x00[0x24]; int val; };   // TODO(layout): tree node, only the value is used
struct NameMap {
  NameNode *hdr;
  int *At(StringObject *);
  NameNode *Find(StringObject *);
};
struct PropertyInfoMap { PropertyInfo *At(unsigned *); };
extern NameMap g_valuesByName;
extern PropertyInfoMap g_propertyInfos;
struct SectionLine { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual char *ToChar(); };
__forceinline void AssignString(StringObject *to, StringObject *from, char *tag) {
  StringText *p = from ? &from->in : 0;
  if (p != &to->in) to->in.assign(p->b, p->e, tag);
}
__forceinline void DestroyString(StringObject *t) {
  char *b = t->in.b;
  t->vt = g_stringVtable;
  if (b) RZSTLFree(b);
}
struct ScopedString : StringObject { ~ScopedString() { DestroyString(this); } };
#pragma code_seg(".text$00672670")
void PropertiesSectionCallback(SectionLine *key, StringObject *value)
{
  PropertyInfo info;
  char tag;
  StringObject result, prefixToken, prefix;
  ScopedString line, token, delimiter;
  unsigned none;
  info.Construct();
  line.in.constructSubstring(value ? &value->in : 0, 0, (unsigned)-1, &tag);
  line.vt = g_stringVtable;
  line.f = 0;
  token.in.b = 0;
  token.in.e = 0;
  token.in.c = 0;
  token.in.b = (char *)RZSTLAlloc(8);
  token.in.e = token.in.b;
  token.in.c = token.in.b + 8;
  *token.in.b = 0;
  token.vt = g_stringVtable;
  token.f = 0;
  delimiter.in.b = 0;
  delimiter.in.e = 0;
  delimiter.in.c = 0;
  delimiter.in.initialize(g_comma, g_commaEnd, &tag);
  delimiter.vt = g_stringVtable;
  delimiter.f = 0;
  info.id = SpecAtoi(key->ToChar());
  {
    StringObject *r = line.SplitToken(&result, delimiter.ToChar());
    AssignString(&token, r, &tag);
  }
  DestroyString(&result);
  info.type = GetVariantType(&token);
  if (info.type == 0) return;
  {
    StringObject *r = line.SplitToken(&result, delimiter.ToChar());
    AssignString(&token, r, &tag);
  }
  DestroyString(&result);
  info.count = SpecAtoi(token.ToChar());
  if (info.type == 0x800e && info.count != 1) return;
  {
    StringObject *r = SplitQuotedText(&result, &line);
    AssignString(&token, r, &tag);
  }
  DestroyString(&result);
  if (info.count) {
    if (GetDefaultValue(&info.defaultValue, info.type, info.count, &token)) goto cont;
    return;
  } else {
    none = 0;
    info.defaultValue.Ref(&none, 1);
  }
cont:
  {
    StringObject *r = line.SplitToken(&result, delimiter.ToChar());
    AssignString(&token, r, &tag);
  }
  DestroyString(&result);
  info.filter = GetFilter(&token);
  {
    StringObject *r = SplitQuotedText(&result, &line);
    AssignString(&info.name, r, &tag);
  }
  DestroyString(&result);
  {
    StringObject *r = SplitQuotedText(&result, &line);
    AssignString(&info.description, r, &tag);
  }
  DestroyString(&result);
  line.LTrim();
  {
    StringObject *r = line.SplitToken(&result, delimiter.ToChar());
    AssignString(&token, r, &tag);
  }
  DestroyString(&result);
  if (IsDigit(*token.ToChar())) info.field_0x38 = SpecAtoi(token.ToChar());
  else info.field_0x38 = *g_valuesByName.At(&token);
  line.LTrim();
  if (*line.ToChar() == '"') {
    info.text.Assign(SplitQuotedText(&result, &line));
    DestroyString(&result);
    info.field_0x3C = 0x73b6fd3;
  } else {
    token.Assign(line.SplitToken(&result, delimiter.ToChar()));
    DestroyString(&result);
    if (IsDigit(*token.ToChar())) {
      info.field_0x3C = SpecAtoi(token.ToChar());
    } else {
      NameNode *n = g_valuesByName.Find(&token);
      if (n != g_valuesByName.hdr) {
        info.field_0x3C = n->val;
        info.field_0x54 = info.id;
      } else {
        result.ConstructFromChars("_");
        prefix.ConstructCopy(token.SplitToken(&prefixToken, result.ToChar()), 0, (unsigned)-1);
        DestroyString(&prefixToken);
        n = g_valuesByName.Find(&prefix);
        if (n != g_valuesByName.hdr) {
          info.field_0x3C = n->val;
          info.field_0x54 = SpecAtoi(token.ToChar());
        }
        if (prefix.in.b) RZSTLFree(prefix.in.b);
        DestroyString(&result);
      }
    }
  }
  line.LTrim();
  line.RTrim();
  if (IsDigit(*line.ToChar())) info.field_0x58 = SpecAtoi(line.ToChar());
  else info.field_0x58 = *g_valuesByName.At(&token);
  g_propertyInfos.At(&info.id)->Set(&info);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
