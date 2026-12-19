//@@block 006D4860
void* __cdecl FUN_005e55e0(unsigned size);
void* __cdecl FUN_009133da(unsigned size);

struct cSC4NeighborConnection;

struct cISC4Occupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void AddConnection(cSC4NeighborConnection* conn, int flag);   // +0x58
};

struct cSC4NeighborConnection {
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual cISC4Occupant* GetOccupant();                                // +0x24
    cSC4NeighborConnection* Construct();                                 // 006D4680

    char pad_0x04[0x20];
    int type;        // +0x24
    int x;           // +0x28
    int z;           // +0x2c
    int otherX;      // +0x30
    int otherZ;      // +0x34
};

struct ConnNode {
    ConnNode* next;
    ConnNode* prev;
    cSC4NeighborConnection* conn;
};

struct ConnList {
    ConnNode* head;
    ConnNode* allocate(int n, int hint);   // 00411B00
};

void __cdecl FUN_006ce820(int x, int z, int* otherX, int* otherZ, int flag);

struct cISC4RegionalCityGrid {
    virtual void vfn_0x000();
    // slots 1..92 unknown
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92();
    virtual int GetCityCountX();                                              // +0x174
    virtual void v94(); virtual void v95(); virtual void v96();
    virtual void CellToWorld(int x, int z, float* worldX, float* worldZ);     // +0x184
};

struct cISTETerrain {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual float GetAltitude(float x, float z);                              // +0x34
};

struct cISC4PropertyHolder {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void SetFlag(unsigned id, int value, int flag);                   // +0x34
};

struct cISC4Prop {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cISC4PropertyHolder* AsPropertyHolder();                          // +0x18
    virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void SetPosition(const float* pos);                               // +0x24
};

struct cISC4PropOccupant {
    virtual void vfn_0x00(); virtual void vfn_0x04();
    virtual void Release();                                                   // +0x08
    virtual cISC4Prop* AsOccupant();                                          // +0x0c
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void SetOrientation(int dir);                                     // +0x28
};

struct cISC4PropManager {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual bool CreateProp(unsigned id, cISC4PropOccupant** out);            // +0x3c
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void AddProp(cISC4Prop* prop);                                    // +0x4c
};

struct cRZMessage2Standard {
    virtual void QueryInterface();
    virtual void AddRef();                    // +0x04
    virtual void Release();                   // +0x08
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void SetType(unsigned type);      // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void SetData1(int v);             // +0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void SetData2(int v);             // +0x40
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void SetData3(int v);             // +0x54
    cRZMessage2Standard* Construct();         // 009134D6
};

struct cIGZMessageServer2 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void MessageSend(cRZMessage2Standard* msg, int flag);            // +0x10
};

extern cISC4PropManager* DAT_00b43d10;
extern cISTETerrain* DAT_00b43cf4;
extern cIGZMessageServer2* DAT_00b43ccc;

struct cSC4NeighborsSimulator {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual bool HasConnection(int type, int x, int z);                       // +0x28
    void CreateConnection(int type, int x, int z, bool flip);

    char pad_0x04[0x10];
    cISC4RegionalCityGrid* grid;   // +0x14
    char pad_0x18[4];
    ConnList connections;          // +0x1c
};

#pragma code_seg(".text$006D4860")
void cSC4NeighborsSimulator::CreateConnection(int type, int x, int z, bool flip)
{
    if (HasConnection(type, x, z))
        return;

    void* mem = FUN_005e55e0(0x44);
    cSC4NeighborConnection* conn = mem ? ((cSC4NeighborConnection*)mem)->Construct() : 0;
    if (conn)
        conn->AddRef();
    {
        ConnNode* head = connections.head;
        ConnNode* node = connections.allocate(1, 0);
        cSC4NeighborConnection** slot = &node->conn;
        if (slot) {
            *slot = conn;
            if (conn)
                conn->AddRef();
        }
        ConnNode* prev = head->prev;
        node->next = head;
        node->prev = prev;
        prev->next = node;
        head->prev = node;
    }
    if (conn)
        conn->Release();

    {
        int otherX, otherZ;
        FUN_006ce820(x, z, &otherX, &otherZ, 0);
        conn->z = z;
        conn->otherX = otherX;
        conn->type = type;
        conn->x = x;
        conn->otherZ = otherZ;
    }
    cISC4Occupant* occupant = conn->GetOccupant();
    if (occupant)
        occupant->AddConnection(conn, 1);

    if (type != 9) {
        cISC4PropManager* propManager = DAT_00b43d10;
        float pos[3];
        pos[0] = 0.0f;
        pos[1] = 0.0f;
        pos[2] = 0.0f;
        int dir;
        if (x < 0) {
            dir = flip ? 1 : 3;
            grid->CellToWorld(x + 1, z, &pos[0], &pos[2]);
        } else if (z < 0) {
            dir = flip ? 2 : 0;
            grid->CellToWorld(x, z + 1, &pos[0], &pos[2]);
        } else if (x >= grid->GetCityCountX()) {
            dir = flip ? 3 : 1;
            grid->CellToWorld(x - 1, z, &pos[0], &pos[2]);
        } else {
            dir = flip ? 0 : 2;
            grid->CellToWorld(x, z - 1, &pos[0], &pos[2]);
        }
        pos[1] = DAT_00b43cf4->GetAltitude(pos[0], pos[2]);
        if (type == 3 || type == 7 || type == 11)
            pos[1] += 15.5f;

        cISC4PropOccupant* prop = 0;
        if (propManager->CreateProp(0x29f10000, &prop)) {
            prop->AsOccupant()->SetPosition(pos);
            prop->SetOrientation(dir);
            cISC4PropertyHolder* props = prop->AsOccupant()->AsPropertyHolder();
            props->SetFlag(0xcaa46595, 1, 0);
            switch (type) {
            case 5:
                props->SetFlag(0xcaa45670, 1, 0);
                props->SetFlag(0xcaa45672, 1, 0);
                break;
            case 6:
                props->SetFlag(0xcaa45670, 1, 0);
                props->SetFlag(0xcaa45671, 1, 0);
                break;
            }
            propManager->AddProp(prop->AsOccupant());
            prop->Release();
        }
    }

    mem = FUN_009133da(0x2c);
    cRZMessage2Standard* msg = mem ? ((cRZMessage2Standard*)mem)->Construct() : 0;
    msg->AddRef();
    msg->SetType(0x8a0d15da);
    msg->SetData1(type);
    msg->SetData2(x);
    msg->SetData3(z);
    DAT_00b43ccc->MessageSend(msg, 0);
    msg->Release();
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006D4860
