// flags: o1
// cGZPropertySetSerializerXmlT<cKeyStandardTraitsT<uint32_t, ...> >::Write (Mac name):
// writes a property set as XML, one <Any<Type> key=".." type=".."> element per property.
#include "gzcom.h"
#include "cRZString.h"

extern const char *gXmlKeyAttr_0094286B;    // 0x00B16E7C ("key")
extern const char *gXmlTypeAttr_0094286B;   // 0x00B16E80 ("type")

// (the value of one property: a variant with its type id in slot 4 and the payload at +4)
class cIGZPropertyValue_0094286B
{
public:
	virtual void vfn_0x00_0094286B() = 0;
	virtual void vfn_0x04_0094286B() = 0;
	virtual void vfn_0x08_0094286B() = 0;
	virtual void vfn_0x0c_0094286B() = 0;
	virtual uint32_t GetType() = 0;   // 0x10
	union
	{
		bool b;
		float f;
		uint32_t u;
		int32_t i;
		cIGZString *s;
	};
};

// (the property set: slots 6 and 7 enumerate key/value pairs)
class cIGZPropertySet_0094286B
{
public:
	virtual void vfn_0x00_0094286B() = 0; virtual void vfn_0x04_0094286B() = 0; virtual void vfn_0x08_0094286B() = 0;
	virtual void vfn_0x0c_0094286B() = 0; virtual void vfn_0x10_0094286B() = 0; virtual void vfn_0x14_0094286B() = 0;
	virtual bool GetFirst(uint32_t *key, cIGZPropertyValue_0094286B **value) = 0;   // 0x18
	virtual bool GetNext(uint32_t *key, cIGZPropertyValue_0094286B **value) = 0;    // 0x1c
};

// (the output stream: slot 17 writes raw bytes)
class cIGZOStream_0094286B
{
public:
	virtual void vfn_0x00_0094286B() = 0; virtual void vfn_0x04_0094286B() = 0; virtual void vfn_0x08_0094286B() = 0;
	virtual void vfn_0x0c_0094286B() = 0; virtual void vfn_0x10_0094286B() = 0; virtual void vfn_0x14_0094286B() = 0;
	virtual void vfn_0x18_0094286B() = 0; virtual void vfn_0x1c_0094286B() = 0; virtual void vfn_0x20_0094286B() = 0;
	virtual void vfn_0x24_0094286B() = 0; virtual void vfn_0x28_0094286B() = 0; virtual void vfn_0x2c_0094286B() = 0;
	virtual void vfn_0x30_0094286B() = 0; virtual void vfn_0x34_0094286B() = 0; virtual void vfn_0x38_0094286B() = 0;
	virtual void vfn_0x3c_0094286B() = 0; virtual void vfn_0x40_0094286B() = 0;
	virtual bool SetVoid(const void *data, uint32_t length) = 0;   // 0x44
};

// the key traits: a key is written as 0x%08x (the original calls this Sprintf through the vtable, unlike all
// others in the function: the string arrives here as its interface)
inline void KeyToString_0094286B(uint32_t key, cIGZString &out) { out.Sprintf("0x%08x", key); }

class cGZPropertySetSerializerXml_0094286B
{
public:
	virtual void vfn_0x00_0094286B();
	virtual void vfn_0x04_0094286B();
	virtual void vfn_0x08_0094286B();
	virtual void vfn_0x0c_0094286B();
	virtual bool Write(cIGZOStream_0094286B *out, cIGZPropertySet_0094286B *set, uint32_t flags);   // 0x10
	void GetSetName_0094286B(cRZString *dst, const uint32_t *key);   // 0x00942D50
};

enum
{
	kTypeString = 0x0B8BEA18,
	kTypeSint32 = 0x0C264712,
	kTypeFloat32 = 0xABC78708,
	kTypeBoolean = 0xCBA908E1,
	kTypeUint32 = 0xEB61E4F7
};

#pragma code_seg(".text$0094286B")
bool cGZPropertySetSerializerXml_0094286B::Write(cIGZOStream_0094286B *out, cIGZPropertySet_0094286B *set, uint32_t)
{
	uint32_t key;
	cIGZPropertyValue_0094286B *value;
	if (!set->GetFirst(&key, &value))
		return false;
	cRZString header;
	header.Sprintf("<?xml version=\"%d.%d\"?>\n", 1, 0);
	if (!out->SetVoid(header.data(), header.Strlen()))
		return false;
	cRZString name;
	GetSetName_0094286B(&name, &key);
	cRZString open;
	open.Sprintf("<%s>\n", name.data());
	if (!out->SetVoid(open.data(), open.Strlen()))
		return false;
	do
	{
		cRZString indent_0094286B("   ");
		cRZString head;
		cRZString text;
		cRZString tail;
		cRZString keyText;
		KeyToString_0094286B(key, keyText);
		switch (value->GetType())
		{
		case kTypeUint32:
			head.Sprintf("<AnyUint32 %s=\"%s\" %s=\"0x%08x\">", gXmlKeyAttr_0094286B, keyText.data(), gXmlTypeAttr_0094286B, value->GetType());
			tail.Sprintf("</AnyUint32>\n");
			text.Sprintf("%d", value->u);
			break;
		case kTypeBoolean:
			head.Sprintf("<AnyBoolean %s=\"%s\" %s=\"0x%08x\">", gXmlKeyAttr_0094286B, keyText.data(), gXmlTypeAttr_0094286B, value->GetType());
			tail.Sprintf("</AnyBoolean>\n");
			text.Sprintf("%s", value->b ? "true" : "false");
			break;
		case kTypeFloat32:
			head.Sprintf("<AnyFloat32 %s=\"%s\" %s=\"0x%08x\">", gXmlKeyAttr_0094286B, keyText.data(), gXmlTypeAttr_0094286B, value->GetType());
			tail.Sprintf("</AnyFloat32>\n");
			text.Sprintf("%f", (double)value->f);
			break;
		case kTypeSint32:
			head.Sprintf("<AnySint32 %s=\"%s\" %s=\"0x%08x\">", gXmlKeyAttr_0094286B, keyText.data(), gXmlTypeAttr_0094286B, value->GetType());
			tail.Sprintf("</AnySint32>\n");
			text.Sprintf("%d", value->i);
			break;
		case kTypeString:
			head.Sprintf("<AnyString %s=\"%s\" %s=\"0x%08x\">", gXmlKeyAttr_0094286B, keyText.data(), gXmlTypeAttr_0094286B, value->GetType());
			tail.Sprintf("</AnyString>\n");
			static_cast<cIGZString &>(text) = *value->s;
			break;
		default:
			return false;
		}
		if (!out->SetVoid(indent_0094286B.data(), indent_0094286B.Strlen()) || !out->SetVoid(head.data(), head.Strlen())
			|| !out->SetVoid(text.data(), text.Strlen()) || !out->SetVoid(tail.data(), tail.Strlen()))
			return false;
	} while (set->GetNext(&key, &value));
	cRZString close;
	close.Sprintf("</%s>\n", name.data());
	if (!out->SetVoid(close.data(), close.Strlen()))
		return false;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
