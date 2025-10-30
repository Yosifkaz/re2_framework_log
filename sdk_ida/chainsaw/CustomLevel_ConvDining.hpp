#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::InteractTrigger;
class Param;
class chainsaw::CustomLevel_ConvDining;
class chainsaw::PortrayalSettings;
class chainsaw::GimmickContext;
#pragma pack(push, 1)
class chainsaw::CustomLevel_ConvDining : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTrigger* trigger; // 0x10
        chainsaw::CustomLevel_ConvDining* __4__this; // 0x18
    }; // Size: 0x20

    float Conv3Sec; // 0x50
    char pad_54[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0x58
    chainsaw::CheckFlagSettings::Param* _CkConv3; // 0x60
    chainsaw::GimmickContext* _Context; // 0x68
    int32_t _Rno; // 0x70
    float _CntHit; // 0x74
    float _CntConv; // 0x78
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
