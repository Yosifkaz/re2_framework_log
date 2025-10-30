#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch1d2z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeScriptCondition_StageType : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    class StageType__ {
    }; // Size: 0x0

    class StageType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _StageType; // 0x30
    char pad_34[0x4];
    chainsaw::Ch1d2z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
