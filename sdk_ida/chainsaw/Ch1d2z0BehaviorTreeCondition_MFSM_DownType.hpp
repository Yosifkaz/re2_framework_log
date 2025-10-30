#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeCondition_MFSM_DownType : public chainsaw::BehaviorTreeConditionBase {
public:
    class DownType__ {
    }; // Size: 0x0

    class DownType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckType; // 0x30
    bool _IsTentacleFSM; // 0x34
    char pad_35[0x3];
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x38
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
