#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::PartnerIconGuiParamHolder;
class chainsaw::PartnerNPCGuiControllerBase__;
#pragma pack(push, 1)
class chainsaw::PartnerNPCGuiControlBehavior : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::PartnerNPCGuiControllerBase__* CurrControllers; // 0x58
    chainsaw::PartnerIconGuiParamHolder* _ParamHolder; // 0x60
    bool EnableUpdate; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
