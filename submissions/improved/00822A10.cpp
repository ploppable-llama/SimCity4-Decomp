// cRZURL::ParseURLHTTP: split the path of an http URL into path, parameters (';'),
// query ('?') and fragment ('#'). The string members are cRZString objects whose
// string body (start, finish, end of storage) sits behind the interface vptr.
typedef unsigned int uint32_t;

struct EqualToChar { char c; };   // predicate object passed by value (one byte)
struct RandomAccessTag {};
struct FalseType {};

char *FindIf(char *first, char *last, EqualToChar pred, const RandomAccessTag &tag);   // 0x0044A4B0
void *RZSTLAlloc(uint32_t size);   // 0x0090CF54
void RZSTLFree(void *p);           // 0x0090CF63

// TODO(layout): the string body inside cRZString (STLport basic_string data)
struct StrBody
{
	char *start;
	char *finish;
	char *endOfStorage;

	StrBody &erase(uint32_t pos, uint32_t n);                        // 0x004425C0
	StrBody &assign(const char *s, uint32_t n);                      // 0x005FA540
	StrBody &assign(const char *first, const char *last);            // 0x0044D3A0
	void AssignDispatch(const char *first, const char *last, const FalseType &);   // 0x00408A70

	uint32_t size() const { return finish - start; }
	uint32_t find(char c) const
	{
		char *last = finish;
		char *first = start;
		if (last - first)
		{
			EqualToChar pred;
			pred.c = c;
			RandomAccessTag tag;
			char *hit = FindIf(first, last, pred, tag);
			if (hit != last)
				return hit - first;
		}
		return (uint32_t)-1;
	}
};

class cIGZString
{
public:
	virtual void vfn_0x00();
};

class cRZString : public cIGZString, public StrBody
{
public:
	uint32_t pad_0x10;   // TODO(layout)
};

class cRZURL
{
public:
	char ParseURLHTTP(cRZString *url);

	char pad_0x0[4];
	int kind;            // +0x04 (9: no default path)
	char pad_0x8[0x6c - 0x8];
	cRZString path;      // +0x6C
	cRZString params;    // +0x80
	cRZString query;     // +0x94
	cRZString fragment;  // +0xA8
};

#pragma code_seg(".text$00822A10")
char cRZURL::ParseURLHTTP(cRZString *url)
{
	path.erase(0, (uint32_t)-1);
	params.erase(0, (uint32_t)-1);
	query.erase(0, (uint32_t)-1);
	fragment.erase(0, (uint32_t)-1);
	if (url->size())
	{
		uint32_t semi = url->find(';');
		uint32_t quest = url->find('?');
		uint32_t hash = url->find('#');
		if (semi < url->size() && semi < quest && semi < hash)
		{
			uint32_t end;
			if (quest < url->size())
				end = quest;
			else if (hash < url->size())
				end = hash;
			else
				end = url->size();
			if (path.size() == 0)
				path.assign(url->start, semi);
			char *from = url->start + semi;
			params.assign(from, from + (end - semi));
			url->erase(0, end);
		}
		quest = url->find('?');
		hash = url->find('#');
		if (quest < url->size() && quest < hash)
		{
			uint32_t end;
			if (hash < url->size())
				end = hash;
			else
				end = url->size();
			if (path.size() == 0)
				path.assign(url->start, url->start + quest);
			char *from = url->start + quest;
			query.assign(from, from + (end - quest));
			url->erase(0, end);
		}
		hash = url->find('#');
		if (hash < url->size())
		{
			if (path.size() == 0)
				path.assign(url->start, url->start + hash);
			char *from = url->start + hash;
			fragment.assign(from, from + (url->size() - hash));
			url->erase(0, (uint32_t)-1);
		}
		if (path.size() == 0)
		{
			StrBody *src = url;
			if (&path != src)
			{
				FalseType tag;
				path.AssignDispatch(src->start, src->finish, tag);
			}
		}
	}
	else if (kind != 9)
	{
		// path = "/": a two-byte temporary string assigned and freed
		char *first = (char *)RZSTLAlloc(2);
		StrBody temp;
		char *last = first + 1;
		*first = '/';
		*last = 0;
		if (&temp != (StrBody *)&path)
		{
			FalseType tag;
			path.AssignDispatch(first, last, tag);
		}
		RZSTLFree(first);
	}
	url->erase(0, (uint32_t)-1);
	return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00822A10
