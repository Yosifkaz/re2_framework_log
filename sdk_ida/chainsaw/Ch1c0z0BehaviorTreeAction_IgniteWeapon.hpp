#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_IgniteWeapon : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class IgniteType__ {
    }; // Size: 0x0

    class IgniteType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t type; // 0x28
    char pad_2c[0x4];
    System::Guid _TrackTaskID_k__BackingField; // 0x30
    bool executionTrigger; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
