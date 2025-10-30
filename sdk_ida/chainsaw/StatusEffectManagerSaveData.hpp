#pragma once
#include "..\share\SaveDataBase.hpp"
class chainsaw::StatusEffectSaveData__;
#pragma pack(push, 1)
class chainsaw::StatusEffectManagerSaveData : public share::SaveDataBase {
public:
    chainsaw::StatusEffectSaveData__* StatusEffectSaveDatas; // 0x18
}; // Size: 0x20
#pragma pack(pop)
