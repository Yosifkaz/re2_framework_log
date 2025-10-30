#pragma once
#include "..\share\SaveDataBase.hpp"
class chainsaw::NewMarkRequestBase__;
#pragma pack(push, 1)
class chainsaw::NewMarkGuiManagerGameSaveData : public share::SaveDataBase {
public:
    chainsaw::NewMarkRequestBase__* Requests; // 0x18
}; // Size: 0x20
#pragma pack(pop)
