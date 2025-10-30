#pragma once
#include "..\share\SaveDataBase.hpp"
class chainsaw::NewMarkRequestBase__;
#pragma pack(push, 1)
class chainsaw::NewMarkGuiManagerSystemSaveData : public share::SaveDataBase {
public:
    chainsaw::NewMarkRequestBase__* Requests; // 0x18
    chainsaw::NewMarkRequestBase__* Requests01; // 0x20
}; // Size: 0x28
#pragma pack(pop)
