// flags: o1
// cRZVariant (vtable 0x00ACECD0): the framework's cIGZVariant. The interface
// (and so the vtable order) is as in Scion, but the implementation is not:
// the value is a union at +4 with a 16-bit reference count and a 16-bit type
// (tagRZVariant::Type, 0x8000 = array) after it and the array element count
// at +0x10. The virtual SetVal methods forward to non-virtual setters.
// (The As... and const Ref... getters are identical code the linker shares
// with game classes; they and RefIGZUnknown are only declared here.)
#include <string.h>
#include "gzcom.h"
#include "cRZString.h"

typedef void *tVoidPtr;

#define DECL_VARIANT_TYPE(name, type) \
	virtual bool GetVal ## name (type &dest) const = 0; \
	virtual type GetVal ## name () const = 0; \
	virtual void SetVal ## name (type value) = 0
#define DECL_VARIANT_RETURN_AS(name, type) \
	virtual type &As ## name () = 0; \
	virtual type As ## name () const = 0
#define DECL_VARIANT_RETURN_AS_REF(name, type) \
	virtual type *Ref ## name () const = 0; \
	virtual void Ref ## name (const type *values, uint32_t count) = 0

struct tagRZVariant
{
	typedef enum
	{
		Void = 0, Bool = 1, Uint8 = 2, Sint8 = 3, Uint16 = 4, Sint16 = 5,
		Uint32 = 6, Sint32 = 7, Uint64 = 8, Sint64 = 9, Float32 = 10, Float64 = 11,
		Char = 12, RZUnicodeChar = 13, RZChar = 14, VoidPtr = 15, IGZUnknown = 16,
		Array = 0x8000,
	} Type;
};

class __declspec(novtable) cIGZVariant : public cIGZUnknown
{
public:
	virtual tagRZVariant::Type GetType() const = 0;
	virtual uint32_t GetCount() const = 0;
	virtual bool Erase() = 0;
	virtual bool CopyFrom(const cIGZVariant &src) = 0;
	virtual bool CreateCopy(cIGZVariant **dest) const = 0;
	virtual bool CanGetVal(tagRZVariant::Type valueType) const = 0;
	DECL_VARIANT_TYPE(Bool, bool);
	DECL_VARIANT_TYPE(Uint8, uint8_t);
	DECL_VARIANT_TYPE(Sint8, int8_t);
	DECL_VARIANT_TYPE(Uint16, uint16_t);
	DECL_VARIANT_TYPE(Sint16, int16_t);
	DECL_VARIANT_TYPE(Uint32, uint32_t);
	DECL_VARIANT_TYPE(Sint32, int32_t);
	DECL_VARIANT_TYPE(Uint64, uint64_t);
	DECL_VARIANT_TYPE(Sint64, int64_t);
	DECL_VARIANT_TYPE(Float32, float);
	DECL_VARIANT_TYPE(Float64, double);
	DECL_VARIANT_TYPE(Char, char);
	DECL_VARIANT_TYPE(RZUnicodeChar, wchar_t);
	DECL_VARIANT_TYPE(RZChar, char);
	DECL_VARIANT_TYPE(VoidPtr, void *);
	virtual bool CreateValString(cIGZString **dest) const = 0;
	virtual bool GetValString(cIGZString &dest) const = 0;
	virtual void SetValString(const cIGZString &src) = 0;
	virtual bool GetValVoid(void *dest, uint32_t &size) const = 0;
	virtual void SetValVoid(const void *src, uint32_t size) = 0;
	virtual bool GetValUnknown(uint32_t iid, void **dest) = 0;
	virtual cIGZUnknown *GetValUnknown() = 0;
	virtual void SetValUnknown(cIGZUnknown *src) = 0;
	DECL_VARIANT_RETURN_AS(Bool, bool);
	DECL_VARIANT_RETURN_AS(Uint8, uint8_t);
	DECL_VARIANT_RETURN_AS(Sint8, int8_t);
	DECL_VARIANT_RETURN_AS(Uint16, uint16_t);
	DECL_VARIANT_RETURN_AS(Sint16, int16_t);
	DECL_VARIANT_RETURN_AS(Uint32, uint32_t);
	DECL_VARIANT_RETURN_AS(Sint32, int32_t);
	DECL_VARIANT_RETURN_AS(Uint64, uint64_t);
	DECL_VARIANT_RETURN_AS(Sint64, int64_t);
	DECL_VARIANT_RETURN_AS(Float32, float);
	DECL_VARIANT_RETURN_AS(Float64, double);
	DECL_VARIANT_RETURN_AS(Char, char);
	DECL_VARIANT_RETURN_AS(RZUnicodeChar, wchar_t);
	DECL_VARIANT_RETURN_AS(RZChar, char);
	virtual void *AsVoidPtr() = 0;
	virtual void *AsVoidPtr() const = 0;
	DECL_VARIANT_RETURN_AS_REF(Bool, bool);
	DECL_VARIANT_RETURN_AS_REF(Uint8, uint8_t);
	DECL_VARIANT_RETURN_AS_REF(Sint8, int8_t);
	DECL_VARIANT_RETURN_AS_REF(Uint16, uint16_t);
	DECL_VARIANT_RETURN_AS_REF(Sint16, int16_t);
	DECL_VARIANT_RETURN_AS_REF(Uint32, uint32_t);
	DECL_VARIANT_RETURN_AS_REF(Sint32, int32_t);
	DECL_VARIANT_RETURN_AS_REF(Uint64, uint64_t);
	DECL_VARIANT_RETURN_AS_REF(Sint64, int64_t);
	DECL_VARIANT_RETURN_AS_REF(Float32, float);
	DECL_VARIANT_RETURN_AS_REF(Float64, double);
	DECL_VARIANT_RETURN_AS_REF(Char, char);
	DECL_VARIANT_RETURN_AS_REF(RZUnicodeChar, wchar_t);
	DECL_VARIANT_RETURN_AS_REF(RZChar, char);
	DECL_VARIANT_RETURN_AS_REF(VoidPtr, tVoidPtr);
	DECL_VARIANT_RETURN_AS_REF(Void, void);
	virtual cIGZUnknown *RefIGZUnknown() const = 0;
	virtual bool RefIGZUnknown(uint32_t iid, void **out) = 0;
	virtual void RefIGZUnknown(cIGZUnknown *src) = 0;
	virtual ~cIGZVariant() {}
};

#undef DECL_VARIANT_TYPE
#undef DECL_VARIANT_RETURN_AS
#undef DECL_VARIANT_RETURN_AS_REF

#define DECL_VARIANT_TYPE(name, type) \
	virtual bool GetVal ## name (type &dest) const; \
	virtual type GetVal ## name () const; \
	virtual void SetVal ## name (type value); \
	void Set ## name (type value)
#define DECL_VARIANT_RETURN_AS(name, type) \
	virtual type &As ## name (); \
	virtual type As ## name () const
#define DECL_VARIANT_RETURN_AS_REF(name, type) \
	virtual type *Ref ## name () const; \
	virtual void Ref ## name (const type *values, uint32_t count)

#pragma pack(push, 4)
class cRZVariant : public cIGZVariant
{
public:
	cRZVariant();
	cRZVariant(const cRZVariant &src);
	cRZVariant(const cIGZString &src);
	cRZVariant(cIGZUnknown *src);
	cRZVariant(const void *values, uint32_t n, uint16_t elementType);
	cRZVariant(bool value);
	cRZVariant(uint8_t value);
	cRZVariant(uint16_t value);
	cRZVariant(uint32_t value);
	cRZVariant(int32_t value);
	cRZVariant(uint64_t value);
	cRZVariant(int64_t value);
	cRZVariant(float value);
	cRZVariant(double value);
	cRZVariant(void *value);
	virtual ~cRZVariant();

	cRZVariant &operator=(const cRZVariant &src);
	cRZVariant &operator=(const cIGZVariant &src);
	bool ToString(cIGZString &dest) const;
	static bool ConvertTypes(const cRZVariant &src, cRZVariant &dest);
	static bool ConvertToInt64(const cRZVariant &src, cRZVariant &dest);
	static bool ConvertToFloat64(const cRZVariant &src, cRZVariant &dest);
	static bool ConvertToString(const cRZVariant &src, cRZString &dest);   // 0x00916EAA (near miss)
	static bool ConvertFromString(const cRZString &src, cRZVariant &dest);   // 0x009167C5 (not done)

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual tagRZVariant::Type GetType() const;
	virtual uint32_t GetCount() const;
	virtual bool Erase();
	virtual bool CopyFrom(const cIGZVariant &src);
	virtual bool CreateCopy(cIGZVariant **dest) const;
	virtual bool CanGetVal(tagRZVariant::Type valueType) const;
	DECL_VARIANT_TYPE(Bool, bool);
	DECL_VARIANT_TYPE(Uint8, uint8_t);
	DECL_VARIANT_TYPE(Sint8, int8_t);
	DECL_VARIANT_TYPE(Uint16, uint16_t);
	DECL_VARIANT_TYPE(Sint16, int16_t);
	DECL_VARIANT_TYPE(Uint32, uint32_t);
	DECL_VARIANT_TYPE(Sint32, int32_t);
	DECL_VARIANT_TYPE(Uint64, uint64_t);
	DECL_VARIANT_TYPE(Sint64, int64_t);
	DECL_VARIANT_TYPE(Float32, float);
	DECL_VARIANT_TYPE(Float64, double);
	DECL_VARIANT_TYPE(Char, char);
	DECL_VARIANT_TYPE(RZUnicodeChar, wchar_t);
	DECL_VARIANT_TYPE(RZChar, char);
	DECL_VARIANT_TYPE(VoidPtr, void *);
	virtual bool CreateValString(cIGZString **dest) const;
	virtual bool GetValString(cIGZString &dest) const;
	virtual void SetValString(const cIGZString &src);
	void SetString(const cIGZString &src);
	virtual bool GetValVoid(void *dest, uint32_t &size) const;
	virtual void SetValVoid(const void *src, uint32_t size);
	virtual bool GetValUnknown(uint32_t iid, void **dest);
	bool GetUnknown(uint32_t iid, void **dest);
	virtual cIGZUnknown *GetValUnknown();
	virtual void SetValUnknown(cIGZUnknown *src);
	void SetUnknown(cIGZUnknown *src);
	DECL_VARIANT_RETURN_AS(Bool, bool);
	DECL_VARIANT_RETURN_AS(Uint8, uint8_t);
	DECL_VARIANT_RETURN_AS(Sint8, int8_t);
	DECL_VARIANT_RETURN_AS(Uint16, uint16_t);
	DECL_VARIANT_RETURN_AS(Sint16, int16_t);
	DECL_VARIANT_RETURN_AS(Uint32, uint32_t);
	DECL_VARIANT_RETURN_AS(Sint32, int32_t);
	DECL_VARIANT_RETURN_AS(Uint64, uint64_t);
	DECL_VARIANT_RETURN_AS(Sint64, int64_t);
	DECL_VARIANT_RETURN_AS(Float32, float);
	DECL_VARIANT_RETURN_AS(Float64, double);
	DECL_VARIANT_RETURN_AS(Char, char);
	DECL_VARIANT_RETURN_AS(RZUnicodeChar, wchar_t);
	DECL_VARIANT_RETURN_AS(RZChar, char);
	virtual void *AsVoidPtr();
	virtual void *AsVoidPtr() const;
	DECL_VARIANT_RETURN_AS_REF(Bool, bool);
	DECL_VARIANT_RETURN_AS_REF(Uint8, uint8_t);
	DECL_VARIANT_RETURN_AS_REF(Sint8, int8_t);
	DECL_VARIANT_RETURN_AS_REF(Uint16, uint16_t);
	DECL_VARIANT_RETURN_AS_REF(Sint16, int16_t);
	DECL_VARIANT_RETURN_AS_REF(Uint32, uint32_t);
	DECL_VARIANT_RETURN_AS_REF(Sint32, int32_t);
	DECL_VARIANT_RETURN_AS_REF(Uint64, uint64_t);
	DECL_VARIANT_RETURN_AS_REF(Sint64, int64_t);
	DECL_VARIANT_RETURN_AS_REF(Float32, float);
	DECL_VARIANT_RETURN_AS_REF(Float64, double);
	DECL_VARIANT_RETURN_AS_REF(Char, char);
	DECL_VARIANT_RETURN_AS_REF(RZUnicodeChar, wchar_t);
	DECL_VARIANT_RETURN_AS_REF(RZChar, char);
	DECL_VARIANT_RETURN_AS_REF(VoidPtr, tVoidPtr);
	DECL_VARIANT_RETURN_AS_REF(Void, void);
	virtual cIGZUnknown *RefIGZUnknown() const;
	virtual bool RefIGZUnknown(uint32_t iid, void **out);
	virtual void RefIGZUnknown(cIGZUnknown *src);

protected:
	void Destroy();

	union
	{
		bool b;
		uint8_t u8;
		int8_t s8;
		uint16_t u16;
		int16_t s16;
		uint32_t u32;
		int32_t s32;
		uint64_t u64;
		int64_t s64;
		float f32;
		double f64;
		char c;
		wchar_t wc;
		void *ptr;
		cIGZUnknown *unk;
	} data;              // +0x04
	uint16_t refCount;   // +0x0C
	uint16_t type;       // +0x0E
	uint32_t count;      // +0x10
};
#pragma pack(pop)

// The game's double formatter (cdecl, 0x0091052A).
void RZDoubleToString(double value, char *buffer, uint32_t bufferSize, uint32_t digits);
void RZWideToNarrow(const std::basic_string<unsigned short> &src, cRZString &dest);   // 0x0090E901

// Formats a pointer as "0x%08x" (file-static: the original passes dest in eax).
#pragma code_seg(".text$00916E97")
static void PointerToString(cRZString &dest, const void *value)
{
	dest.Sprintf("0x%08x", value);
}

#pragma code_seg(".text$00916EAA")
bool cRZVariant::ConvertToString(const cRZVariant &src, cRZString &dest)
{
	switch (src.type)
	{
	case tagRZVariant::Void:
		dest.clear();
		break;
	case tagRZVariant::Bool:
		if (src.data.b)
		{
			cRZString text('1', 1);
			dest = text;
		}
		else
		{
			cRZString text('0', 1);
			dest = text;
		}
		break;
	case tagRZVariant::Uint8:   dest.Sprintf("%u", src.data.u8); break;
	case tagRZVariant::Sint8:   dest.Sprintf("%d", src.data.s8); break;
	case tagRZVariant::Uint16:  dest.Sprintf("%u", src.data.u16); break;
	case tagRZVariant::Sint16:  dest.Sprintf("%d", src.data.s16); break;
	case tagRZVariant::Uint32:  dest.Sprintf("%u", src.data.u32); break;
	case tagRZVariant::Sint32:  dest.Sprintf("%d", src.data.s32); break;
	case tagRZVariant::Uint64:  dest.Sprintf("%llu", src.data.u64); break;
	case tagRZVariant::Sint64:  dest.Sprintf("%lld", src.data.s64); break;
	case tagRZVariant::Float32:
	{
		char buffer[64];
		RZDoubleToString(src.data.f32, buffer, 64, 24);
		{ cRZString text(buffer); dest = text; }
		break;
	}
	case tagRZVariant::Float64:
	{
		char buffer[64];
		RZDoubleToString(src.data.f64, buffer, 64, 24);
		{ cRZString text(buffer); dest = text; }
		break;
	}
	case tagRZVariant::RZUnicodeChar:
	{
		uint16_t c = src.data.u16;
		if (c <= 0xFF)
		{
			cRZString text((char)c, 1);
			dest = text;
		}
		else
		{
			cRZString text('?', 1);
			dest = text;
		}
		break;
	}
	case tagRZVariant::Char:
	case tagRZVariant::RZChar:
		{ cRZString text(src.data.c, 1); dest = text; }
		break;
	case tagRZVariant::VoidPtr:
		PointerToString(dest, src.data.ptr);
		break;
	case tagRZVariant::IGZUnknown:
	{
		cIGZUnknown *unknown = src.data.unk;
		cIGZString *string = NULL;
		if (unknown && unknown->QueryInterface(0x089B7DC8, (void **)&string))   // GZIID_cIGZString
			dest = *string;
		else
			PointerToString(dest, src.data.unk);
		if (string)
			string->Release();
		break;
	}
	case tagRZVariant::Array | tagRZVariant::Bool:
		if (src.count > 0 && *(const bool *)src.data.ptr)
			{ cRZString text('1', 1); dest = text; }
		else
			{ cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Uint8:
		if (src.count > 0) dest.Sprintf("%u", *(const uint8_t *)src.data.ptr);
		else { cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Sint8:
		if (src.count > 0) dest.Sprintf("%d", *(const int8_t *)src.data.ptr);
		else { cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Uint16:
		if (src.count > 0) dest.Sprintf("%u", *(const uint16_t *)src.data.ptr);
		else { cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Sint16:
		if (src.count > 0) dest.Sprintf("%d", *(const int16_t *)src.data.ptr);
		else { cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Uint32:
		if (src.count > 0) dest.Sprintf("%u", *(const uint32_t *)src.data.ptr);
		else { cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Sint32:
		if (src.count > 0) dest.Sprintf("%d", *(const int32_t *)src.data.ptr);
		else { cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Uint64:
		if (src.count > 0) dest.Sprintf("%llu", *(const uint64_t *)src.data.ptr);
		else { cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Sint64:
		if (src.count > 0) dest.Sprintf("%lld", *(const int64_t *)src.data.ptr);
		else { cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Float32:
		if (src.count > 0)
		{
			char buffer[64];
			RZDoubleToString(*(const float *)src.data.ptr, buffer, 64, 24);
			{ cRZString text(buffer); dest = text; }
		}
		else
			{ cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Float64:
		if (src.count > 0)
		{
			char buffer[64];
			RZDoubleToString(*(const double *)src.data.ptr, buffer, 64, 24);
			{ cRZString text(buffer); dest = text; }
		}
		else
			{ cRZString text('0', 1); dest = text; }
		break;
	case tagRZVariant::Array | tagRZVariant::Char:
	{
		const char *chars = (const char *)src.data.ptr;
		if (chars)
			dest.assign(chars, chars + src.count);
		else
			dest.clear();
		break;
	}
	case tagRZVariant::Array | tagRZVariant::RZUnicodeChar:
		if (src.data.ptr)
		{
			std::basic_string<unsigned short> wide((const unsigned short *)src.data.ptr, src.count);
			RZWideToNarrow(wide, dest);
		}
		else
			dest.clear();
		break;
	case tagRZVariant::Array | tagRZVariant::RZChar:
	{
		const char *chars = (const char *)src.data.ptr;
		if (chars)
			dest.assign(chars, chars + src.count);
		else
			dest.clear();
		break;
	}
	case tagRZVariant::Array | tagRZVariant::VoidPtr:
		dest.resize(0);
		break;
	case tagRZVariant::Array | tagRZVariant::IGZUnknown:
	{
		cIGZUnknown **values = (cIGZUnknown **)src.data.ptr;
		if (values && src.count > 0)
		{
			cIGZString *string = NULL;
			if (*values && (*values)->QueryInterface(0x089B7DC8, (void **)&string))   // GZIID_cIGZString
				dest = *string;
			else
				PointerToString(dest, *values);
			if (string)
				string->Release();
		}
		else
			PointerToString(dest, values);
		break;
	}
	default:
		dest.Resize(0);
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00916E97 00916EAA
