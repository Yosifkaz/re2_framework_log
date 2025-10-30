#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeCondition_MFSM_CanGoAheadPL : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckType; // 0x38
    char pad_3c[0x4];
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
