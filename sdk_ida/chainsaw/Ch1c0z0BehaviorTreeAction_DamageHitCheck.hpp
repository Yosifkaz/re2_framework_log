#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_DamageHitCheck : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TriggerType__ {
    }; // Size: 0x0

    class TriggerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t triggerType; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
