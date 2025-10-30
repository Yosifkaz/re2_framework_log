#pragma once
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_CheckMoveDirection : public chainsaw::BehaviorTreeConditionBase {
public:
    class Direction__ {
    }; // Size: 0x0

    class Direction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CheckDir; // 0x30
    char pad_34[0x4];
    chainsaw::CharacterContext* _Context; // 0x38
}; // Size: 0x40
#pragma pack(pop)
