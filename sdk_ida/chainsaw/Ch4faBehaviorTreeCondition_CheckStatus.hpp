#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeCondition_CheckStatus : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    class StatusFlags__ {
    }; // Size: 0x0

    class StatusFlags : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterContext* _Context_k__BackingField; // 0x30
    uint32_t _StatusFlags; // 0x38
    bool _Any; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
