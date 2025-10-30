#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch4fbz0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BehaviorTreeCondition_MFSM_WarpTargetBase : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch4fbz0HeadUpdater* _Head_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
