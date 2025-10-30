#pragma once
#include ".\TriggerSetting.hpp"
class System::String;
class Param;
class chainsaw::GimmickContext;
class AccessoryDataUint;
class Coord;
#pragma pack(push, 1)
class chainsaw::AutoSaveSetting : public chainsaw::TriggerSetting {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        int32_t handle; // 0x10
    }; // Size: 0x14

    bool _NeedSaveData; // 0x54
    bool _SaveOnPro; // 0x55
    bool _PermitInCutScene; // 0x56
    char pad_57[0x1];
    System::String* _RejectFlag; // 0x58
    chainsaw::GimmickContext* _Context; // 0x60
    chainsaw::GimmickContext::AccessoryDataUint* _SaveData; // 0x68
    chainsaw::CheckFlagSettings::Param* _CkRejectFlag; // 0x70
    chainsaw::GimmickUtillity::Coord* PartnerPosition; // 0x78
}; // Size: 0x80
#pragma pack(pop)
