// flags: o1
// Loose members of the cGZWinPie family's derived classes and data interfaces
// (names inferred).
#include <stddef.h>
#include <vector>
#include <string>
#include "gzcom.h"

// (the base class shutdown, cGZWinPie::Shutdown)
class cPieShutBase
{
public:
	virtual void S0();
	bool ShutdownBase();   // 0x009B5990
};

class cPieWinS1 : public cPieShutBase
{
public:
	bool Shutdown();   // 0x009B5E8B
	uint8_t gap[0x258 - 4];
	cIGZUnknown *obj258;
};

class cPieWinS2 : public cPieShutBase
{
public:
	bool Shutdown();   // 0x009B625F
	uint8_t gap[0x24C - 4];
	cIGZUnknown *obj24C;
};

class cPieWinS3 : public cPieShutBase
{
public:
	bool Shutdown();   // 0x009B6557
	uint8_t gap[0x258 - 4];
	cIGZUnknown *obj258;
	cIGZUnknown *obj25C;
	cIGZUnknown *obj260;
	cIGZUnknown *obj264;
};

#pragma code_seg(".text$009B5E8B")
bool cPieWinS1::Shutdown()
{
	if (obj258)
	{
		obj258->Release();
		obj258 = 0;
	}
	return ShutdownBase();
}

#pragma code_seg(".text$009B625F")
bool cPieWinS2::Shutdown()
{
	if (obj24C)
	{
		obj24C->Release();
		obj24C = 0;
	}
	return ShutdownBase();
}

#pragma code_seg(".text$009B6557")
bool cPieWinS3::Shutdown()
{
	if (obj260)
	{
		obj260->Release();
		obj260 = 0;
	}
	if (obj264)
	{
		obj264->Release();
		obj264 = 0;
	}
	if (obj258)
	{
		obj258->Release();
		obj258 = 0;
	}
	return ShutdownBase();
}

class cRowsFloat8
{
public:
	virtual void S0();
	void RemoveAt(uint32_t col, uint32_t row);   // 0x009B5F66
	uint32_t m4;
	std::vector<std::vector<float> > rows;   // +8
};

#pragma code_seg(".text$009B5F66")
void cRowsFloat8::RemoveAt(uint32_t col, uint32_t row)
{
	if (row == (uint32_t)-1 && rows.size() == 1)
		row = 0;
	if (row < rows.size())
		rows[row].erase(rows[row].begin() + col);
}

struct cPieStrRow
{
	uint32_t v;
	std::string s;   // +4
	uint32_t w;
};

class cPieStrsA
{
public:
	virtual void S0();
	void ClearStr(uint32_t idx);   // 0x009B66CB
	uint8_t pad04[0x20 - 4];
	std::vector<cPieStrRow> rows;   // +0x20
};

class cPieStrsB
{
public:
	virtual void S0();
	void ClearStr(uint32_t idx);   // 0x009B670D
	uint8_t pad04[0x24 - 4];
	std::vector<cPieStrRow> rows;   // +0x24
};

#pragma code_seg(".text$009B66CB")
void cPieStrsA::ClearStr(uint32_t idx)
{
	if (idx == (uint32_t)-1)
		idx = rows.size() - 1;
	if (idx < rows.size())
		rows[idx].s.erase(0, (uint32_t)-1);
}

#pragma code_seg(".text$009B670D")
void cPieStrsB::ClearStr(uint32_t idx)
{
	if (idx == (uint32_t)-1)
		idx = rows.size() - 1;
	if (idx < rows.size())
		rows[idx].s.erase(0, (uint32_t)-1);
}
#pragma code_seg()
