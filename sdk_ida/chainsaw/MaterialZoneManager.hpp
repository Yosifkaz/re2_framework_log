#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::MaterialZone_;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::MaterialZone::SaveData_;
class SaveData__;
#pragma pack(push, 1)
class chainsaw::MaterialZoneManager : public AppSingletonBase {
public:
    class GameSave : public share::SaveDataBase {
    public:
        chainsaw::MaterialZone::SaveData__* SaveData; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        uint32_t tagHash; // 0x10
    }; // Size: 0x14

    bool _IsDebugDraw_k__BackingField; // 0x10
    char pad_11[0x3];
    uint32_t ZoneType; // 0x14
    System::Collections::Generic::List_1_chainsaw::MaterialZone_* ZoneCollection; // 0x18
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::MaterialZone::SaveData_* ZoneParamCollection; // 0x20
    via::threading::SimpleReaderWriterLock* _ZoneAccessLock; // 0x28
}; // Size: 0x30
#pragma pack(pop)
