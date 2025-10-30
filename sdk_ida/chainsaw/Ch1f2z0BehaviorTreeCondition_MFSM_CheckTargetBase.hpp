#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1f2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BehaviorTreeCondition_MFSM_CheckTargetBase : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1f2z0HeadUpdater* _Head_k__BackingField; // 0x38
    int32_t Target; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
