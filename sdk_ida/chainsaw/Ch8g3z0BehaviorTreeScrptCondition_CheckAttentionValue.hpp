#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch8g3z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch8g3z0BehaviorTreeScrptCondition_CheckAttentionValue : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch8g3z0HeadUpdater* _HeadUpdater; // 0x30
    int32_t _JudgeType; // 0x38
    float _Value; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
