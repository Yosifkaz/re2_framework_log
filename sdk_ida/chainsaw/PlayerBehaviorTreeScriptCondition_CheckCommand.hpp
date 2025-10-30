#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeScriptCondition_CheckCommand : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerHeadUpdater* HeadUpdater; // 0x30
    uint32_t _CommandType; // 0x38
    int32_t _CheckType; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
