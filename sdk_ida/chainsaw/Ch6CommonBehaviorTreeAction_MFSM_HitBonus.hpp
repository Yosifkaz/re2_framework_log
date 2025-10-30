#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_HitBonus : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    class BonusType__ {
    }; // Size: 0x0

    class BonusType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _callBonusType; // 0x40
    char pad_44[0x4];
    chainsaw::HitController* __HitController_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
