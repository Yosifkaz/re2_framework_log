#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::character::ch1c0z0::ParasiteCallActionInfo;
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_CallParasiteAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class SetTiming__ {
    }; // Size: 0x0

    class SetTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _TrackTaskID_k__BackingField; // 0x28
    chainsaw::character::ch1c0z0::ParasiteCallActionInfo* _ParasiteCallActionInfo; // 0x48
    bool _ActionReset; // 0x50
    char pad_51[0x7];
}; // Size: 0x58
#pragma pack(pop)
