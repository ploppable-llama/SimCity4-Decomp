// flags: o1
// cGZFont::IsCodePageAvailable (slot 25): the sample characters of a code page, each checked with T2K_HasGlyph.
#include <vector>
struct T2K;
int __cdecl T2K_HasGlyph(T2K *scaler, long code, unsigned long flags, int *glyph);   // 0x89F538
struct cGZFontFace { char pad_0x0[8]; T2K *scaler; };   // TODO(layout)
struct d17Cmd {
	char pad_0x0[0xec]; cGZFontFace *face;
	bool AllBound(int id);
};
#pragma code_seg(".text$00898A5A")
bool d17Cmd::AllBound(int id)
{
	std::vector<int> v;
	bool ok;
	if (id == 0) { id = 0x61; v.push_back(id); }
	else if (id == 8 || id == 0x10) { ok = true; goto done; }
	else switch (id) {
	case 0x4e3: id = 0x401; v.push_back(id); break;
	case 0x36a: id = 0xe01; v.push_back(id); id = 0xe2c; v.push_back(id); break;
	case 0x3a4: id = 0x3061; v.push_back(id); id = 0x30a4; v.push_back(id); break;
	case 0x3a8: id = 0x70a7; v.push_back(id); id = 0x7535; v.push_back(id); break;
	case 0x3b5: id = 0xc2b9; v.push_back(id); id = 0xc9d1; v.push_back(id); break;
	case 0x3b6: id = 0x6f54; v.push_back(id); id = 0x70b5; v.push_back(id); break;
	case 0x4e2: id = 0x142; v.push_back(id); break;
	case 0x4e4: id = 0x61; v.push_back(id); break;
	case 0x4e5: id = 0x370; v.push_back(id); id = 0x393; v.push_back(id); break;
	case 0x4e6: id = 0x11e; v.push_back(id); break;
	case 0x4e7: id = 0x5d0; v.push_back(id); id = 0x5e2; v.push_back(id); break;
	case 0x4e8: id = 0x621; v.push_back(id); id = 0x641; v.push_back(id); break;
	case 0x4e9: id = 0x160; v.push_back(id); break;
	default: break;
	}
	ok = true;
	int n = (int)v.size();
	for (int i = 0; i < n; i++) {
		int code = v[i];
		if (!T2K_HasGlyph(face->scaler, code, 0, &id)) { ok = false; break; }
	}
done:
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00898A5A
