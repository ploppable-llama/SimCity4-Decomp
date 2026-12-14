#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

#include <vector>
#include <map>
#include <algorithm>

struct tCostEntry { uint32_t pad[4]; int64_t amount; uint32_t pad2[2]; };

struct cIGZVariant {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual uint32_t GetCount() const;   // slot 4 (+0x10)
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12();
    virtual bool GetValUint8(uint8_t& out) const;   // slot 13 (+0x34)
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual bool GetValString(cIGZString& out) const;   // slot 55 (+0xdc)
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61();
    virtual bool GetValBool() const;   // slot 62 (+0xf8)
    virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68();
    virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80();
    virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86();
    virtual void s87(); virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92();
    virtual void s93(); virtual void s94(); virtual void s95(); virtual void s96(); virtual void s97(); virtual void s98();
    virtual void s99(); virtual void s100(); virtual void s101(); virtual void s102();
    virtual const uint32_t* RefUint32() const;   // slot 103 (+0x19c)
    virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107(); virtual void s108(); virtual void s109();
    virtual void s110();
    virtual const uint32_t* RefSint32() const;   // slot 111 (+0x1bc)
};
struct cISCProperty {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual cIGZVariant* GetPropertyValue();   // slot 5 (+0x14)
};
struct cISCPropertyHolder {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8();
    virtual cISCProperty* GetProperty(uint32_t id);   // slot 9 (+0x24)
};
struct cISC4BuildingCostSource {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49();
    virtual bool GetCosts(cISCPropertyHolder* holder, std::vector<tCostEntry>* out);   // slot 50 (+0xc8)
};

typedef std::map<unsigned long, unsigned short> tCapacityMap;

struct tBuildingInfo {
	int purpose;
	int wealth;
	uint16_t capacity;
	uint8_t value499afa38;
	std::vector<tCapacityMap> capacities;
	bool flag27812836;
	uint32_t groupFlags;
	uint32_t size[3];
	int64_t value49cac341;
	int64_t totalCost;
	tBuildingInfo() : purpose(0), wealth(0), capacity(0), value499afa38(0), flag27812836(false), groupFlags(0), value49cac341(0), totalCost(0) {
		size[2] = 0; size[1] = 0; size[0] = 0;
	}
};

// game hash_map (STLport hashtable layout): functors at +0, bucket vector at +4, count at +0x10
template <class K, class T> struct tHashMap {
	struct value_type { const K first; T second; value_type(const K& k, const T& t) : first(k), second(t) {} };
	struct Node { Node* next; value_type val; };
	struct iterator {
		Node* cur; tHashMap* ht;
		iterator(Node* n, tHashMap* h) : cur(n), ht(h) {}
		value_type& operator*() const { return cur->val; }
		bool operator==(const iterator& o) const { return cur == o.cur; }
		bool operator!=(const iterator& o) const { return cur != o.cur; }
		iterator& operator++() {
			if (cur->next == 0) {
				unsigned b = cur->val.first % ht->buckets.size();
				cur = 0;
				unsigned n = ht->buckets.size();
				while (cur == 0 && ++b < n)
					cur = ht->buckets[b];
			}
			else
				cur = cur->next;
			return *this;
		}
	};
	struct const_iterator {
		const Node* cur; const tHashMap* ht;
		const_iterator(const iterator& it) : cur(it.cur), ht(it.ht) {}
	};
	struct ins_ret { iterator first; bool second; };
	int functors;
	std::vector<Node*> buckets;
	unsigned num;

	iterator begin() {
		for (unsigned n = 0; n < buckets.size(); ++n)
			if (buckets[n])
				return iterator(buckets[n], this);
		return end();
	}
	iterator end() { return iterator(0, this); }
	iterator find(const K& k) {
		Node* n;
		for (n = buckets[k % buckets.size()]; n && !(n->val.first == k); n = n->next) {}
		return iterator(n, this);
	}
	void erase(const const_iterator& it);
	T& operator[](const K& k);
	void resize(unsigned hint);
	ins_ret insert_unique_noresize(const value_type& v);
};

// id list; its copy constructor is out of line (0x00462F00)
struct tIdList : std::vector<uint32_t> {
	tIdList() {}
	tIdList(const tIdList& other);
};

// operator[] of the stage-list map is inlined: find, insert, find again
struct tListMap : tHashMap<uint32_t, tIdList> {
	__forceinline tIdList& operator[](const uint32_t& k) {
		iterator it = find(k);
		if (it == end()) {
			value_type v(k, tIdList());
			resize(num + 1);
			insert_unique_noresize(v);
			it = find(k);
		}
		return (*it).second;
	}
};
typedef tHashMap<uint32_t, cRZString> tNameMap;
typedef tHashMap<uint32_t, tBuildingInfo> tInfoMap;

extern cISC4BuildingCostSource* gCostSource;
bool GetLocalizedString(cIGZString& out, cISCPropertyHolder* holder, uint32_t id, int flags);
bool GetPropertyValue(cISCPropertyHolder* holder, uint32_t id, int64_t& out);
int GetCapacityKey(int purpose, int wealth);
void LoadOccupantGroupFlags(tBuildingInfo* info, cISCPropertyHolder* holder);

class cSC4BuildingDevelopmentSimulator {
public:
	static void LoadBuildingProperties(cISCPropertyHolder* holder, uint32_t id, bool reloading);
	static tNameMap sNames;
	static tNameMap sExemplarNames;
	static tInfoMap sInfo;
	static tListMap sLists;
};

#pragma code_seg(".text$0069B910")
void cSC4BuildingDevelopmentSimulator::LoadBuildingProperties(cISCPropertyHolder* holder, uint32_t id, bool reloading)
{
	tBuildingInfo info;
	cRZString name;
	cRZString exemplarName;

	cISCProperty* prop = holder->GetProperty(0x20);
	if (prop)
		prop->GetPropertyValue()->GetValString(exemplarName);
	else
		{ cRZString empty(""); exemplarName = empty; }

	if (!GetLocalizedString(name, holder, 0x8a416a99, 0)) {
		prop = holder->GetProperty(0x899afbad);
		if (prop)
			prop->GetPropertyValue()->GetValString(name);
		else
			{ cRZString empty(""); name = empty; }
	}

	prop = holder->GetProperty(0x27812832);
	if (prop) {
		uint8_t wealth;
		prop->GetPropertyValue()->GetValUint8(wealth);
		info.wealth = wealth;
		if (info.wealth < 0 || info.wealth >= 4) {
			cRZString msg;
			msg.Sprintf("Building %s has a bad wealth property.", name.ToChar());
			info.wealth = 0;
		}
	}
	else
		info.wealth = 0;

	prop = holder->GetProperty(0x27812833);
	if (prop) {
		uint8_t purpose;
		prop->GetPropertyValue()->GetValUint8(purpose);
		info.purpose = purpose;
	}
	else
		info.purpose = 0;

	prop = holder->GetProperty(0x27812834);
	if (prop) {
		cIGZVariant* v = prop->GetPropertyValue();
		uint32_t count = v->GetCount();
		const uint32_t* data = v->RefUint32();
		tCapacityMap capacities;
		for (uint32_t i = 0; i < count; ) {
			uint32_t key = data[i++];
			uint16_t value = (uint16_t)data[i++];
			capacities[key] = value;
		}
		info.capacities.push_back(capacities);
		info.capacity = capacities[GetCapacityKey(info.purpose, info.wealth)];
	}
	else
		info.capacity = 0;

	info.flag27812836 = false;
	prop = holder->GetProperty(0x27812836);
	if (prop)
		info.flag27812836 = prop->GetPropertyValue()->GetValBool();

	prop = holder->GetProperty(0x499afa38);
	if (prop)
		prop->GetPropertyValue()->GetValUint8(info.value499afa38);
	else
		info.value499afa38 = 30;

	LoadOccupantGroupFlags(&info, holder);

	prop = holder->GetProperty(0x27812810);
	if (prop) {
		cIGZVariant* v = prop->GetPropertyValue();
		uint32_t count = v->GetCount();
		const uint32_t* data = v->RefSint32();
		for (uint32_t i = 0; i < count; i++)
			info.size[i] = data[i];
	}
	else {
		memset(info.size, 0, sizeof info.size);
	}

	if (!GetPropertyValue(holder, 0x49cac341, info.value49cac341))
		info.value49cac341 = 0;

	info.totalCost = 0;
	std::vector<tCostEntry> costs;
	gCostSource->GetCosts(holder, &costs);
	for (tCostEntry* it = costs.begin(); it != costs.end(); ++it)
		info.totalCost += it->amount;

	if (!reloading) {
		{
			tNameMap::iterator it = sNames.find(id);
			if (it != sNames.end())
				sNames.erase(it);
		}
		{
			tNameMap::iterator it = sExemplarNames.find(id);
			if (it != sExemplarNames.end())
				sExemplarNames.erase(it);
		}
		{
			tInfoMap::iterator it = sInfo.find(id);
			if (it != sInfo.end())
				sInfo.erase(it);
		}
		for (tListMap::iterator it = sLists.begin(); it != sLists.end(); ++it) {
			tIdList& v = (*it).second;
			std::vector<uint32_t>::iterator f = std::find(v.begin(), v.end(), id);
			if (f != v.end())
				v.erase(f);
		}
	}

	sNames[id] = name;
	sExemplarNames[id] = exemplarName;
	sInfo[id] = info;

	prop = holder->GetProperty(0x27812870);
	if (prop) {
		cIGZVariant* v = prop->GetPropertyValue();
		uint32_t count = v->GetCount();
		const uint32_t* data = v->RefUint32();
		for (uint32_t i = 0; i < count; i++) {
			uint32_t key = data[i];
			tIdList& list = sLists[key];
			if (std::find(list.begin(), list.end(), id) == list.end())
				list.push_back(id);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0069B910
