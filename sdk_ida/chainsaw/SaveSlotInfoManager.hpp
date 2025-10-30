#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
#pragma pack(push, 1)
class chainsaw::SaveSlotInfoManager : public AppSingletonBase {
public:
    class SystemSaveData : public share::SaveDataBase {
    }; // Size: 0x18

    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x10
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x14
}; // Size: 0x18
#pragma pack(pop)
