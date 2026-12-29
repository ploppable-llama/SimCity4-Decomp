#include <vector>
#include <list>
#include <math.h>
#pragma intrinsic(fabs)
#define SLOT(n) virtual void vfn_##n();
struct cS3DVector3
{
	float x, y, z;
};
struct cCellPoint
{
	int x, z;
	cCellPoint(int x_, int z_) : x(x_), z(z_) {}
};
class cISC4PowerPoleOccupant
{
public:
	SLOT(0x00)
	virtual void AddRef();                                       // +0x04
	virtual void Release();                                      // +0x08
	SLOT(0x0c)
	virtual int GetNumberOfConnections();                        // +0x10
	SLOT(0x14) SLOT(0x18)
	virtual class cSC4PowerPoleOccupant *GetConnectionOccupant(int index);   // +0x1c
	virtual void GetCell(int &x, int &z);                        // +0x20
	virtual void InsertAllPowerLineOccupants();                  // +0x24
	int field_0x04;
};
class cISC4Occupant
{
public:
	SLOT(occ_0x00) SLOT(occ_0x04) SLOT(occ_0x08)
	virtual bool Init();                                         // +0x0c
	SLOT(occ_0x10) SLOT(occ_0x14) SLOT(occ_0x18) SLOT(occ_0x1c) SLOT(occ_0x20)
	virtual void SetPosition(const cS3DVector3 &position);       // +0x24
	SLOT(occ_0x28) SLOT(occ_0x2c) SLOT(occ_0x30) SLOT(occ_0x34) SLOT(occ_0x38) SLOT(occ_0x3c) SLOT(occ_0x40)
	virtual bool SetHighlight(long type, bool notify);               // +0x44
};
struct cWire;
class cSC4PowerPoleOccupant : public cISC4PowerPoleOccupant, public cISC4Occupant
{
public:
	void AddConnection(cSC4PowerPoleOccupant *other, std::vector<cWire> *wires);   // 0x0064E3E0
	void RemoveConnection(cSC4PowerPoleOccupant *other, int);    // 0x0064DA00, erases the connection
	void HideConnection(cSC4PowerPoleOccupant *other, bool);     // 0x00649910, only marks it
};
class cISC4PowerLineOccupant
{
public:
	SLOT(0x00)
	virtual void AddRef();                                       // +0x04
	virtual void Release();                                      // +0x08
	SLOT(0x0c)
	virtual void SetConnectedPoles(cSC4PowerPoleOccupant *first, cSC4PowerPoleOccupant *second, bool isPrimary);   // +0x10
	SLOT(0x14) SLOT(0x18)
	virtual void SetPreview(bool isPreview);                     // +0x1c
};
class cSC4PowerLineOccupant : public cISC4PowerLineOccupant, public cISC4Occupant
{
public:
	cSC4PowerLineOccupant();                                     // 0x0064A270
	void *operator new(size_t size);                             // 0x0064A2E0
	char pad_0x08[0x58 - 8];
};
struct cWire                                                     // one line between two poles
{
	int x, z;
	cSC4PowerLineOccupant *line;                                 // +0x08
	bool isPrimary;                                              // +0x0c
};
struct cPoleConnection                                           // the two poles a new pole was put between
{
	cSC4PowerPoleOccupant *first, *second;
	bool reconnectFirst, reconnectSecond;                        // +0x08
};
struct cPoleLink
{
	int pole;                                                    // index into poles
	int wires;                                                   // index into wireGroups, negative for none
};
struct cPoleInfo                                                 // 0x30 bytes
{
	int field_0x00;
	unsigned int x, z;                                           // +0x04
	int tile;                                                    // +0x0c
	cSC4PowerPoleOccupant *occupant;                             // +0x10
	bool isNew;                                                  // +0x14
	unsigned char directions;                                    // +0x15
	std::vector<cPoleLink> links;                                // +0x18
	cPoleConnection split;                                       // +0x24
};
class cISC4OccupantManager
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c)
	SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38) SLOT(0x3c)
	SLOT(0x40) SLOT(0x44) SLOT(0x48) SLOT(0x4c)
	virtual void InsertOccupant(cISC4Occupant *occupant, int);   // +0x50
};
class cSC4PowerLineTool
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c)
	SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38) SLOT(0x3c)
	SLOT(0x40) SLOT(0x44)
	virtual void DrawNetworkLine(const cCellPoint &from, const cCellPoint &to, int, int networkType);   // +0x48
	void ComputePolePosition(int x, int z, cS3DVector3 &position);   // 0x0064EFE0
	void LinkPoles(cPoleInfo *first, cPoleInfo *second, int wires);  // 0x0064FB40
	void CreatePowerPole(cPoleInfo *pole);                       // 0x00650140
	void ReleasePoleInfos();                                         // 0x006505D0
	void DeterminePolePositions();                               // 0x00650840
	void PlacePoles(bool reconnect);

	char pad_0x04[0x48 - 4];
	cISC4OccupantManager *occupantManager;                       // +0x48
	char pad_0x4c[0x50 - 0x4c];
	bool placing;                                                // +0x50, the poles are really built (name inferred)
	char pad_0x51[0x70 - 0x51];
	int field_0x70;
	int field_0x74;
	int field_0x78;
	char pad_0x7c[0x35c - 0x7c];
	int networkType;                                             // +0x35c
	char pad_0x360[0x36c - 0x360];
	std::vector<cPoleInfo> poles;                                // +0x36c
	std::vector<std::vector<cWire> > wireGroups;                 // +0x378
	char pad_0x384[0x38c - 0x384];
	std::list<cSC4PowerPoleOccupant *> newPoles;                 // +0x38c
	std::list<cSC4PowerPoleOccupant *> reusedPoles;              // +0x390
	std::list<cPoleConnection> splitConnections;                 // +0x394
	std::vector<std::vector<int> > crossings;                    // +0x398, tiles where poles must be linked
};
#pragma code_seg(".text$00651560")
void cSC4PowerLineTool::PlacePoles(bool reconnect)
{
	std::vector<cPoleConnection> released;
	released.clear();
	std::vector<cPoleInfo>::iterator pole;
	std::vector<cPoleInfo>::iterator end;
	for (int i = 0, crossingCount = crossings.size(); i < crossingCount; i++)
	{
		std::vector<int> &tiles = crossings[i];
		std::vector<int> found;
		int tileCount = tiles.size();
		for (int j = 0; j < tileCount; j++)
		{
			pole = poles.begin();
			end = poles.end();
			int tile = tiles[j];
			int index = 0;
			while (pole != end)
			{
				if ((placing || !pole->occupant) && pole->tile == tile)
				{
					found.push_back(index);
					pole = end;
				}
				else
				{
					++pole;
				}
				index++;
			}
		}
		for (int a = 0; a < (int)found.size(); a++)
		{
			int first = found[a];
			for (int b = 0; b < (int)found.size(); b++)
			{
				if (fabsf((float)poles[first].x - (float)poles[found[b]].x) + fabsf((float)poles[first].z - (float)poles[found[b]].z) == 1.0f)
					LinkPoles(&poles[first], &poles[found[b]], -1);
			}
		}
	}
	crossings.clear();
	for (std::vector<cPoleInfo>::iterator created = poles.begin(), createdEnd = poles.end(); created != createdEnd; ++created)
		CreatePowerPole(&*created);

	for (pole = poles.begin(), end = poles.end(); pole != end; ++pole)
	{
		cPoleConnection connection;
		int x1 = -1, z1 = -1, x2 = -1, z2 = -1;
		if (pole->split.first)
			pole->split.first->GetCell(x1, z1);
		if (pole->split.second)
			pole->split.second->GetCell(x2, z2);
		if (pole->split.first)
		{
			if (pole->split.second)
			{
				if (placing)
					pole->split.first->RemoveConnection(pole->split.second, 0);
				else
					pole->split.first->HideConnection(pole->split.second, false);
			}
			if (pole->split.reconnectFirst)
			{
				connection.first = pole->split.first;
				connection.second = pole->occupant;
				pole->split.first->AddRef();
				pole->occupant->AddRef();
				released.push_back(connection);
			}
		}
		if (pole->split.second)
		{
			if (pole->split.first)
			{
				if (placing)
					pole->split.second->RemoveConnection(pole->split.first, 0);
				else
					pole->split.second->HideConnection(pole->split.first, false);
			}
			if (pole->split.reconnectSecond)
			{
				connection.first = pole->split.second;
				connection.second = pole->occupant;
				pole->split.second->AddRef();
				pole->occupant->AddRef();
				released.push_back(connection);
			}
		}
		if (!placing && pole->split.first && pole->split.second)
		{
			splitConnections.push_back(pole->split);
		}
		else
		{
			if (pole->split.first)
				pole->split.first->Release();
			if (pole->split.second)
				pole->split.second->Release();
		}
		pole->split.first = 0;
		pole->split.second = 0;

		int connectionCount = pole->occupant->GetNumberOfConnections();
		for (std::vector<cPoleLink>::iterator link = pole->links.begin(), linkEnd = pole->links.end(); link != linkEnd; ++link)
		{
			cPoleInfo *other = &poles[link->pole];
			for (int i = 0; i < connectionCount; i++)
			{
				cSC4PowerPoleOccupant *connected = pole->occupant->GetConnectionOccupant(i);
				if (connected == other->occupant)
					goto nextLink;
			}
			if (placing)
			{
				std::vector<cWire> *wiresFrom = 0;
				std::vector<cWire> *wiresTo = 0;
				// The binary sets cl to 1, clears it when wires < 0 and tests it (0x00651C49). With if (hasWires) alone cl joins
				// both tests to one jl; the shape appears when placing is tested again between them. That second test leaves no
				// code, so it is inferred. SetPreview(!placing) below does read placing again inside this block (0x00651D05).
				bool hasWires = true;
				if (link->wires < 0)
					hasWires = false;
				if (placing && hasWires)
				{
					bool before = pole->z < other->z || (pole->z == other->z && pole->x < other->x);
					std::vector<cWire> *wires = &wireGroups[link->wires];
					if (before)
						wiresFrom = wires;
					else
						wiresTo = wires;
					for (int i = 0, wireCount = wires->size(); i < wireCount; i++)
					{
						cWire &wire = (*wires)[i];
						if (!wire.line)
						{
							cSC4PowerLineOccupant *line = new cSC4PowerLineOccupant;
							line->AddRef();
							line->Init();
							line->SetPreview(!placing);
							if (before)
								line->SetConnectedPoles(pole->occupant, other->occupant, wire.isPrimary);
							else
								line->SetConnectedPoles(other->occupant, pole->occupant, wire.isPrimary);
							cS3DVector3 position;
							ComputePolePosition(wire.x, wire.z, position);
							line->SetPosition(position);
							wire.line = line;
						}
					}
				}
				pole->occupant->AddConnection(other->occupant, wiresFrom);
				other->occupant->AddConnection(pole->occupant, wiresTo);
			}
		nextLink:;
		}
	}
	if (placing)
	{
		for (pole = poles.begin(); pole != end; ++pole)
		{
			for (std::vector<cPoleLink>::iterator link = pole->links.begin(), linkEnd = pole->links.end(); link != linkEnd; ++link)
			{
				if (link->wires > 0)
				{
					std::vector<cWire> &wires = wireGroups[link->wires];   // kept in edi, only its begin is read again (0x00651E40)
					for (int i = 0, wireCount = wires.size(); i < wireCount; i++)
					{
						if (wires[i].line)
						{
							wires[i].line->Release();
							wires[i].line = 0;
						}
					}
				}
			}
		}
	}
	for (pole = poles.begin(), end = poles.end(); pole != end; ++pole)
	{
		if (pole->isNew)
			occupantManager->InsertOccupant(pole->occupant, 0);
		if (placing)
		{
			pole->occupant->InsertAllPowerLineOccupants();
		}
		else
		{
			pole->occupant->SetHighlight(3, false);
			if (pole->isNew)
				newPoles.push_back(pole->occupant);
			else
				reusedPoles.push_back(pole->occupant);
			pole->occupant->AddRef();
		}
		pole->occupant->Release();
		pole->occupant = 0;
	}
	for (std::vector<cPoleConnection>::iterator connection = released.begin(); connection != released.end(); ++connection)
	{
		int x1, z1, x2, z2;
		connection->first->GetCell(x1, z1);
		connection->second->GetCell(x2, z2);
		if (!placing)
		{
			connection->first->AddConnection(connection->second, 0);
			connection->second->AddConnection(connection->first, 0);
		}
		else if (reconnect)
		{
			ReleasePoleInfos();
			wireGroups.clear();
			cCellPoint from(x1, z1);
			cCellPoint to(x2, z2);
			DrawNetworkLine(from, to, 0, networkType);
			field_0x78 = field_0x70;
			DeterminePolePositions();
			PlacePoles(false);
		}
		connection->first->Release();
		connection->first = 0;
		connection->second->Release();
		connection->second = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00651560
