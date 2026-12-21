// flags: o1
// cGZPropertySetSerializerXmlT<cKeyStandardTraitsT<uint32_t, ...> >::Write (Mac name):
// writes a property set as XML, one <Any<Type> key=".." type=".."> element per property.
#include "gzcom.h"
#include "cRZString.h"

extern const char *gXmlKeyAttr;    // 0x00B16E7C ("key")
extern const char *gXmlTypeAttr;   // 0x00B16E80 ("type")

// (the value of one property: a variant with its type id in slot 4 and the payload at +4)
class cIGZPropertyValue_0094286B
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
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
	virtual void vfn_0x00() = 0; virtual void vfn_0x04() = 0; virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual bool GetFirst(uint32_t *key, cIGZPropertyValue_0094286B **value) = 0;   // 0x18
	virtual bool GetNext(uint32_t *key, cIGZPropertyValue_0094286B **value) = 0;    // 0x1c
};

// (the output stream: slot 17 writes raw bytes)
class cIGZOStream_0094286B
{
public:
	virtual void vfn_0x00() = 0; virtual void vfn_0x04() = 0; virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0; virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0;
	virtual bool WriteVoid(const void *data, uint32_t length) = 0;   // 0x44
};

// the key traits: a key is written as 0x%08x
__forceinline void KeyToString(const uint32_t &key, cIGZString &out) { out.Sprintf("0x%08x", key); }

class cGZPropertySetSerializerXml_0094286B
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual bool Write(cIGZOStream_0094286B *out, cIGZPropertySet_0094286B *set, uint32_t flags);   // 0x10
	void GetSetName(cRZString *dst, const uint32_t *key);   // 0x00942D50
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
	if (!out->WriteVoid(header.data(), header.Strlen()))
		return false;
	cRZString name;
	GetSetName(&name, &key);
	cRZString open;
	open.Sprintf("<%s>\n", name.data());
	if (!out->WriteVoid(open.data(), open.Strlen()))
		return false;
	do
	{
		cRZString indent("   ");
		cRZString head;
		cRZString text;
		cRZString tail;
		cRZString keyText;
		KeyToString(key, keyText);
		switch (value->GetType())
		{
		case kTypeUint32:
			head.Sprintf("<AnyUint32 %s=\"%s\" %s=\"0x%08x\">", gXmlKeyAttr, keyText.data(), gXmlTypeAttr, value->GetType());
			tail.Sprintf("</AnyUint32>\n");
			text.Sprintf("%d", value->u);
			break;
		case kTypeBoolean:
			head.Sprintf("<AnyBoolean %s=\"%s\" %s=\"0x%08x\">", gXmlKeyAttr, keyText.data(), gXmlTypeAttr, value->GetType());
			tail.Sprintf("</AnyBoolean>\n");
			text.Sprintf("%s", value->b ? "true" : "false");
			break;
		case kTypeFloat32:
			head.Sprintf("<AnyFloat32 %s=\"%s\" %s=\"0x%08x\">", gXmlKeyAttr, keyText.data(), gXmlTypeAttr, value->GetType());
			tail.Sprintf("</AnyFloat32>\n");
			text.Sprintf("%f", (double)value->f);
			break;
		case kTypeSint32:
			head.Sprintf("<AnySint32 %s=\"%s\" %s=\"0x%08x\">", gXmlKeyAttr, keyText.data(), gXmlTypeAttr, value->GetType());
			tail.Sprintf("</AnySint32>\n");
			text.Sprintf("%d", value->i);
			break;
		case kTypeString:
			head.Sprintf("<AnyString %s=\"%s\" %s=\"0x%08x\">", gXmlKeyAttr, keyText.data(), gXmlTypeAttr, value->GetType());
			tail.Sprintf("</AnyString>\n");
			static_cast<cIGZString &>(text) = *value->s;
			break;
		default:
			return false;
		}
		if (!out->WriteVoid(indent.data(), indent.Strlen()))
			return false;
		if (!out->WriteVoid(head.data(), head.Strlen()))
			return false;
		if (!out->WriteVoid(text.data(), text.Strlen()))
			return false;
		if (!out->WriteVoid(tail.data(), tail.Strlen()))
			return false;
	} while (set->GetNext(&key, &value));
	cRZString close;
	close.Sprintf("</%s>\n", name.data());
	if (!out->WriteVoid(close.data(), close.Strlen()))
		return false;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0094286B
