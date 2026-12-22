#include <string.h>
#pragma intrinsic(memcmp, strlen)
#include <vector>
#include <list>
#include <map>
#include <string>
#include <hash_map>
class cIGZString;
class cRZString   // TODO(layout): 0x14 bytes, only what this function uses
{
public:
    cRZString(const std::string &text);   // 0x00408B90
    virtual ~cRZString();                 // 0x00414250
    std::string text;
    int refCount;
    bool operator==(const cRZString &other) const;
};

// codegen-only: the original expands the comparison and the row push_back at their first uses and calls the
// library copies (0x00418A40, 0x00496C50) in the nested loops; the two bodiless declarations select the calls
namespace std
{
template <> bool operator==(const string &text, const char *literal);
template <> void vector<float>::push_back(const float &value);
}
__forceinline bool NameIs(const std::string &text, const char *literal)
{
    size_t length = strlen(literal);
    return text.size() == length && memcmp(text.data(), literal, length) == 0;
}
class cRowVector : public std::vector<float>
{
public:
    __forceinline void Append(const float &value)
    {
        if (_M_finish != _M_end_of_storage._M_data)
        {
            if (_M_finish)
                *_M_finish = value;
            ++_M_finish;
        }
        else
            _M_insert_overflow(_M_finish, value, std::__true_type(), 1, true);
    }
};

struct cBridgePiece
{
    float position;
    unsigned model;
    unsigned char flags;
    float pylonHeight;
    int kind;            // 0 plain, 1 pylon, 2 end
};

struct cBridgeSpec
{
    std::vector<cBridgePiece> pieces;    // +0x00
    cRowVector rowPositions;             // +0x0c

    // codegen-only: __forceinline; the three loop appends share one argument slot
    __forceinline void AddRow(float position) { rowPositions.push_back(position); }
};

struct cStringHash
{
    size_t operator()(const cRZString &key) const;
};
typedef std::hash_map<cRZString, cBridgeSpec, cStringHash> cNamedSpecMap;
typedef std::hashtable<std::pair<const cRZString, cBridgeSpec>, cRZString, cStringHash,
                       std::_Select1st<std::pair<const cRZString, cBridgeSpec> >, std::equal_to<cRZString>,
                       std::allocator<std::pair<const cRZString, cBridgeSpec> > > cNamedSpecTable;
// codegen-only: declared without a body because the original calls this hashtable member out of line (0x0063C4D0)
template <> cNamedSpecTable::iterator cNamedSpecTable::find(const cRZString &key);
typedef std::map<int, cBridgeSpec> cLengthSpecMap;

struct cBridgeSpecSet
{
    char pad_0x000[0x16c];
    cLengthSpecMap lengths;   // +0x16c
};

enum
{
    kTokenEndOfLine = 0,
    kTokenInteger = 0x100,
    kTokenFloat = 0x101,
    kTokenName = 0x102
};

class cBridgeSpecializationParser
{
public:
    char pad_0x00[8];
    const char *cursor;              // +0x08
    const char *end;                 // +0x0c
    int pushedBack;                  // +0x10
    std::string name;                // +0x14
    unsigned integerValue;           // +0x20
    float floatValue;                // +0x24
    char pad_0x28[4];
    std::list<cNamedSpecMap> namedSpecs;   // +0x2c
    int piecesPerRow;                // +0x30

    int NextToken();                       // 0x0063DDF0
    bool ParseInteger(unsigned &value);    // 0x0063E9D0
    bool ParseFloat(float &value);         // 0x0063EA00
    bool ParseBridgeSpecialization(cBridgeSpecSet *set, cBridgeSpec &spec);

    // codegen-only: __forceinline, both expanded in ParseBridgeSpecialization
    __forceinline cNamedSpecMap::iterator FindIn(cNamedSpecMap &specs)
    {
        cRZString key(name);
        return specs.find(key);
    }
    __forceinline const cBridgeSpec *FindNamedSpec()
    {
        std::list<cNamedSpecMap>::iterator last = namedSpecs.end();
        for (std::list<cNamedSpecMap>::iterator it = namedSpecs.begin(); it != last; ++it)
        {
            cNamedSpecMap::iterator found = FindIn(*it);
            if (found != it->end())
                return &found->second;
        }
        return 0;
    }
};
#pragma code_seg(".text$0063EA50")
bool cBridgeSpecializationParser::ParseBridgeSpecialization(cBridgeSpecSet *set, cBridgeSpec &spec)
{
    float height = 0.0f;
    spec.rowPositions.Append(0.0f);
    while (cursor < end)
    {
        int token = NextToken();
        if (token == kTokenEndOfLine)
            continue;
        if (token != kTokenName)
            return false;
        if (NameIs(name, "height"))
        {
            token = NextToken();
            if (token == kTokenFloat)
                height = floatValue;
            else if (token == kTokenInteger)
                height = (float)integerValue;
            else
                return false;
            if (NextToken() != kTokenEndOfLine)
                return false;
        }
        else if (NameIs(name, "piece"))
        {
            while (cursor < end)
            {
                token = NextToken();
                if (token == kTokenEndOfLine)
                    break;
                unsigned count = 1;
                if (token == kTokenInteger)
                {
                    count = integerValue;
                    if (NextToken() != '*')
                        return false;
                    token = NextToken();
                }
                if (token == kTokenName)
                {
                    bool reversed = false;
                    if (name == "rev")
                    {
                        if (NextToken() != '(')
                            return false;
                        if (NextToken() != kTokenName)
                            return false;
                        if (NextToken() != ')')
                            return false;
                        reversed = true;
                    }
                    const cBridgeSpec *source;
                    if (name == "length")
                    {
                        if (!set)
                            return false;
                        if (NextToken() != '(')
                            return false;
                        unsigned length;
                        if (!ParseInteger(length))
                            return false;
                        if (NextToken() != ')')
                            return false;
                        cLengthSpecMap::iterator found = set->lengths.find(length);
                        if (found == set->lengths.end())
                            return false;
                        source = &found->second;
                    }
                    else
                    {
                        source = FindNamedSpec();
                        if (!source)
                            return false;
                    }
                    int pieceCount = source->pieces.size();
                    for (unsigned k = 0; k < count; k++)
                    {
                        float base = spec.rowPositions.back();
                        if (reversed)
                        {
                            for (int i = pieceCount - 1; i >= 0; i--)
                            {
                                spec.pieces.push_back(source->pieces[i]);
                                spec.pieces.back().flags = spec.pieces.back().flags ^ 2;
                                spec.pieces.back().position += base - source->rowPositions.back();
                                if (spec.pieces.size() % piecesPerRow == 0)
                                    spec.AddRow(base + source->rowPositions[i / piecesPerRow] - source->rowPositions.back());
                            }
                        }
                        else
                        {
                            for (int i = 0; i < pieceCount; i++)
                            {
                                spec.pieces.push_back(source->pieces[i]);
                                spec.pieces.back().position += base - source->rowPositions.front();
                                if (spec.pieces.size() % piecesPerRow == 0)
                                    spec.AddRow(base + source->rowPositions[i / piecesPerRow + 1] - source->rowPositions.front());
                            }
                        }
                    }
                }
                else
                {
                    if (token != '<')
                        return false;
                    unsigned model;
                    unsigned flags;
                    float rowLength = 0.0f;
                    float offset = 0.0f;
                    float pylonHeight = -1.0f;
                    int kind = 0;
                    if (!ParseInteger(model))
                        return false;
                    if (NextToken() != ',')
                        return false;
                    if (!ParseInteger(flags))
                        return false;
                    token = NextToken();
                    if (token == ',')
                    {
                        if (!ParseFloat(rowLength))
                            return false;
                        token = NextToken();
                        if (token == ',')
                        {
                            if (!ParseFloat(offset))
                                return false;
                            token = NextToken();
                        }
                    }
                    if (token != '>')
                        return false;
                    token = NextToken();
                    if (token == ':')
                    {
                        do
                        {
                            token = NextToken();
                            if (token == kTokenInteger || token == kTokenFloat)
                            {
                                pushedBack = token;
                                if (!ParseFloat(pylonHeight))
                                    return false;
                            }
                            else if (token == kTokenName)
                            {
                                if (name == "pylon")
                                    kind = 1;
                                else if (name == "end")
                                    kind = 2;
                                else
                                    return false;
                            }
                            else
                                return false;
                            token = NextToken();
                        } while (token == ',');
                    }
                    pushedBack = token;
                    if (count > 0)
                    {
                        cBridgePiece piece;
                        piece.model = model;
                        piece.flags = (unsigned char)flags;
                        piece.pylonHeight = pylonHeight;
                        piece.kind = kind;
                        for (unsigned k = 0; k < count; k++)
                        {
                            piece.position = offset + spec.rowPositions.back();
                            spec.pieces.push_back(piece);
                            if (spec.pieces.size() % piecesPerRow == 0)
                                spec.AddRow(rowLength + spec.rowPositions.back());
                        }
                    }
                }
            }
        }
        else if (NameIs(name, "end") && NextToken() == kTokenEndOfLine)
            break;
        else
            return false;
    }

    unsigned pieceTotal = spec.pieces.size();
    unsigned rowTotal = spec.rowPositions.size();
    for (unsigned i = 0; i < pieceTotal; i++)
        spec.pieces[i].position += height;
    for (unsigned i = 0; i < rowTotal; i++)
        spec.rowPositions[i] += height;
    return true;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: each new piece's position was computed after push_back (first piece uninitialised) and the float at piece+0xc was converted to int
// improves: 0063EA50
