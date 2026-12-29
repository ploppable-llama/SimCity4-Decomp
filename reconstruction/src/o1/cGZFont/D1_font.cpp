// flags: o1
// d1 font text helpers (matching functions only) (class f151CC4_0 of the symbol table; layout and names inferred)
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
#include <string.h>
#pragma intrinsic(memset)

void *newSvc(uint32_t size);   // 0x005E55E0
void RZFree(void *p);          // 0x005E5620

struct WBuf
{
	uint8_t *first, *last;
	void *EraseRange(uint8_t *a, uint8_t *b);   // 0x0040E490
	void EraseAll() { EraseRange(first, last); }
	void ResizeNotInline(uint32_t n);           // 0x00478AA0
};
struct LNode { LNode *next; LNode *prev; void *data; };
struct LList
{
	LNode *head;
	void clear();   // 0x009A841F
};
struct cReset { void Reset(); };     // 0x008982BA
void FreeHolder(void *p);            // 0x008976A4 (called with a member as the this pointer)
struct cHolder { void Free(); };     // 0x008976A4
template <class T> inline const T &Min(const T &a, const T &b) { return a < b ? a : b; }
struct GrowBuf { void *mem; uint8_t *rows; uint32_t w, h, stride; };
uint32_t NextCharLenA(const char *s, uint32_t n, int codepage);   // 0x00912588
bool IsSpaceW(uint16_t c);   // 0x00896254
uint32_t ConvertLen(const void *src, uint32_t cur, int codepage);   // 0x00910855
int T2K_HasChar(void *t2k, uint16_t ch, uint32_t flags, int *err);   // 0x0089F538

class cFontX
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual bool IsOpen();
	virtual void v5();
	virtual void v6();
	virtual unsigned GetSize();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void SeekTo(unsigned pos);
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26();
	virtual void v27();
	virtual void v28();
	virtual void v29();
	virtual void v30();
	virtual void v31();
	virtual void v32();
	virtual void v33();
	virtual void v34();
	virtual void v35();
	virtual void v36();
	virtual void v37();
	virtual void v38();
	virtual void v39();
	virtual int Measure(const unsigned short *p, int flag);
	virtual void v41();
	virtual void v42();
	virtual void v43();
	virtual void v44();
	virtual void v45();
	virtual void v46();
	virtual void v47();
	virtual int Layout(const unsigned short *p, unsigned n);
	virtual void v49();
	virtual void v50();
	virtual void v51();
	virtual void v52();
	virtual void v53();
	virtual void SetMode(int mode);
	virtual void v55();
	virtual void v56();
	virtual void v57();
	virtual void v58();
	virtual void v59();
	virtual void PutChar(unsigned short c);
	bool Shutdown();                                              // 0x008982E1
	bool ReadAll(WBuf *buf, uint32_t maxLen);                  // 0x00898C6B
	bool ReadAt(uint8_t *dst, uint32_t a, uint32_t n);         // 0x00896DDD
	void *Convert(const uint16_t *src, uint32_t len, const uint16_t **outPtr, uint32_t *outLen, int idx, bool clear);   // 0x00899BCA
	bool CanDraw(const uint16_t *s, uint32_t len);             // 0x00899CA7
	bool DrawText(const uint16_t *s, uint32_t len);            // 0x00899D2A
	int TextWidth(const uint16_t *s, uint32_t len);            // 0x00899F71
	int Layout2(const uint16_t *s, uint32_t len, uint32_t *outLen);   // 0x00899FF4
	uint8_t openFlag;        // +4 (byte)
	char pad_0x5[0x7c - 5];
	int codepage;            // +0x7c
	uint32_t offset;         // +0x80
	char pad_0x84[0xec - 0x84];
	struct T2KHolder { char pad_0xad[8]; void *obj; } *t2k;   // +0xEC
	char pad_0xf0[0xfc - 0xf0];
	uint32_t fc;             // +0xFC
	LList list;              // +0x100
	cReset r104;             // +0x104
	char pad_0x105[0x130 - 0x105];
	cReset r130;             // +0x130
};

#pragma code_seg(".text$008982E1")
// MATCH 008982E1 close the font (names inferred): orig 107 B
bool cFontX::Shutdown()
{
	if (openFlag)
	{
		SetMode(0);
		r104.Reset();
		r130.Reset();
		fc = 0;
		{
			LNode *n = list.head->next;
			while (n != list.head)
			{
				RZFree(n->data);
				n = n->next;
			}
		}
		list.clear();
		((cHolder *)t2k)->Free();
		openFlag = 0;
	}
	return true;
}

#pragma code_seg(".text$00898C6B")
// MATCH 00898C6B read the whole file (up to maxLen) into a buffer: orig 110 B
bool cFontX::ReadAll(WBuf *buf, uint32_t maxLen)
{
	bool ok = false;
	buf->EraseAll();
	if (IsOpen())
	{
		uint32_t n = GetSize() - offset;
		uint32_t m = Min(n, maxLen);
		uint8_t *dst;
		buf->ResizeNotInline(m);
		SeekTo(offset);
		dst = buf->first;
		ok = ReadAt(dst, 0, m);
	}
	return ok;
}

#pragma code_seg(".text$00899CA7")
// MATCH 00899CA7 can every character be drawn: orig 131 B
bool cFontX::CanDraw(const uint16_t *s, uint32_t len)
{
	bool ok = true;
	if (len)
	{
		uint32_t n;
		const uint16_t *p, *end;
		int saved;
		Convert(s, len, &s, &n, 0, false);
		end = s + n;
		saved = codepage;
		codepage = 0x10;
		for (p = s; p < end; p++)
		{
			int err;
			if (!T2K_HasChar(t2k->obj, *p, 0, &err))
			{
				ok = false;
				break;
			}
		}
		codepage = saved;
	}
	return ok;
}


#pragma code_seg()
