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

extern "C" int __cdecl isdigit(int c);
extern "C" int __cdecl isxdigit(int c);
uint64_t RZHexToUInt64_0090FD90(const char *s);   // 0x0090FD90
int64_t RZStringToInt64(const char *s);           // 0x0090FC6F
double RZStringToDouble(const char *text);        // 0x00910991
unsigned long RZHexToULong_0090FCEF(const char *s);   // 0x0090FCEF
void RZCopyToStd(const cRZString *src, std::string *dst);   // 0x0090F31B
typedef std::basic_string<unsigned short, std::char_traits<unsigned short>, std::allocator<unsigned short> > tWString;
void RZWidenString(const cRZString *src, tWString *dst);    // 0x0090E953

static const uint32_t GZIID_cIGZString = 0x089B7DC8;

// How the string parsed: as an unsigned or a signed integer, or as a double.
enum { kParsedSigned = 1, kParsedUnsigned = 2, kParsedFloat = 3 };

#pragma code_seg(".text$009167C5")
bool cRZVariant::ConvertFromString(const cRZString &src, cRZVariant &dest)
{
	double floatValue = 0.0;
	uint64_t unsignedValue = 0;
	int64_t signedValue = 0;
	int parsed;

	if (src.size() == 1 && src.Find("t", 0, true) == 0)
		goto isTrue;
	if (src.size() == 1 && src.Find("f", 0, true) == 0)
		goto isFalse;
	if (src.size() == 4 && src.Find("true", 0, true) == 0)
	{
	isTrue:
		unsignedValue = 1;
		parsed = kParsedUnsigned;
	}
	else if (src.size() == 5 && src.Find("false", 0, true) == 0)
	{
	isFalse:
		unsignedValue = 0;
		parsed = kParsedUnsigned;
	}
	else if (src.size() >= 3 && isxdigit(src[2]) && src.Find("0x", 0, true) == 0)
	{
		unsignedValue = RZHexToUInt64_0090FD90(src.c_str());
		parsed = kParsedUnsigned;
	}
	else
	{
		int length = src.size();
		bool sawDigit = false;
		bool sawExponent = false;
		bool sawMinus = false;
		bool sawExponentMinus = false;
		bool sawPoint = false;
		bool sawExponentPoint = false;
		for (int i = 0; i < length; i++)
		{
			if (isdigit(src[i]))
				sawDigit = true;
			if (src[i] == '.')
			{
				if (sawExponent)
				{
					if (sawExponentPoint)
						break;
					sawExponentPoint = true;
				}
				else
				{
					if (sawPoint)
						break;
					sawPoint = true;
				}
			}
			if (src[i] == '-')
			{
				if (sawExponent)
				{
					if (sawExponentMinus)
						break;
					sawExponentMinus = true;
				}
				else
				{
					if (sawMinus)
						break;
					sawMinus = true;
				}
			}
			if (src[i] == 'e' || src[i] == 'E')
			{
				if (!sawDigit || sawExponent)
					break;
				sawExponent = true;
			}
		}
		if (sawPoint || sawExponent)
		{
			parsed = kParsedFloat;
			floatValue = RZStringToDouble(src.c_str());
		}
		else if (sawMinus)
		{
			parsed = kParsedSigned;
			signedValue = RZStringToInt64(src.c_str());
		}
		else
		{
			parsed = kParsedUnsigned;
			unsignedValue = RZStringToInt64(src.c_str());
		}
	}

	switch (dest.type)
	{
	case tagRZVariant::Bool:
	{
		if (parsed == kParsedUnsigned)
			dest.SetValBool(unsignedValue != 0);
		else if (parsed == kParsedSigned)
			dest.SetValBool(signedValue != 0);
		else
			dest.SetValBool(floatValue != 0.0);
		break;
	}
#define CONVERT_INT(name, ctype) \
	case tagRZVariant::name: \
		if (parsed == kParsedUnsigned) \
			dest.SetVal ## name((ctype)unsignedValue); \
		else if (parsed == kParsedSigned) \
			dest.SetVal ## name((ctype)signedValue); \
		else \
			dest.SetVal ## name((ctype)floatValue); \
		break
	CONVERT_INT(Uint8, uint8_t);
	CONVERT_INT(Sint8, int8_t);
	CONVERT_INT(Uint16, uint16_t);
	CONVERT_INT(Sint16, int16_t);
	CONVERT_INT(Uint32, uint32_t);
	CONVERT_INT(Sint32, int32_t);
	CONVERT_INT(Uint64, uint64_t);
	CONVERT_INT(Sint64, int64_t);
	CONVERT_INT(Float32, float);
	CONVERT_INT(Float64, double);
#undef CONVERT_INT
	case tagRZVariant::Char:
		dest.SetValChar(0);
		break;
	case tagRZVariant::RZUnicodeChar:
		dest.SetValRZUnicodeChar(0);
		break;
	case tagRZVariant::RZChar:
		dest.SetValRZChar(0);
		break;
	case tagRZVariant::VoidPtr:
		dest.data.u32 = RZHexToULong_0090FCEF(src.c_str());
		break;
	case tagRZVariant::IGZUnknown:
	{
		cIGZUnknown *object = dest.data.unk;
		cIGZString *string = NULL;
		if (object && object->QueryInterface(GZIID_cIGZString, (void **)&string))
			*string = src;
		else
			dest.data.u32 = RZHexToULong_0090FCEF(src.c_str());
		if (string)
			string->Release();
		break;
	}
	case tagRZVariant::Array | tagRZVariant::Bool:
		dest.SetValBool(0);
		break;
	case tagRZVariant::Array | tagRZVariant::Uint8:
		dest.SetValUint8(0);
		break;
	case tagRZVariant::Array | tagRZVariant::Sint8:
		dest.SetValSint8(0);
		break;
	case tagRZVariant::Array | tagRZVariant::Uint16:
		dest.SetValUint16(0);
		break;
	case tagRZVariant::Array | tagRZVariant::Sint16:
		dest.SetValSint16(0);
		break;
	case tagRZVariant::Array | tagRZVariant::Uint32:
		dest.SetValUint32(0);
		break;
	case tagRZVariant::Array | tagRZVariant::Sint32:
		dest.SetValSint32(0);
		break;
	case tagRZVariant::Array | tagRZVariant::Uint64:
		dest.SetValUint64(0);
		break;
	case tagRZVariant::Array | tagRZVariant::Sint64:
		dest.SetValSint64(0);
		break;
	case tagRZVariant::Array | tagRZVariant::Float32:
		dest.SetValFloat32(0.0f);
		break;
	case tagRZVariant::Array | tagRZVariant::Float64:
		dest.SetValFloat64(0.0);
		break;
	case tagRZVariant::Array | tagRZVariant::Char:
	{
		std::string narrow;
		RZCopyToStd(&src, &narrow);
		dest.RefChar(narrow.data(), narrow.size());
		break;
	}
	case tagRZVariant::Array | tagRZVariant::RZUnicodeChar:
	{
		tWString wide;
		RZWidenString(&src, &wide);
		dest.RefRZUnicodeChar(wide.data(), wide.size());
		break;
	}
	case tagRZVariant::Array | tagRZVariant::RZChar:
		dest.RefRZChar(src.data(), src.size());
		break;
	case tagRZVariant::Array | tagRZVariant::VoidPtr:
		dest.SetValVoidPtr(0);
		break;
	case tagRZVariant::Array | tagRZVariant::IGZUnknown:
		dest.SetValUnknown(0);
		break;
	default:
		dest.SetValSint32(0);
		return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
