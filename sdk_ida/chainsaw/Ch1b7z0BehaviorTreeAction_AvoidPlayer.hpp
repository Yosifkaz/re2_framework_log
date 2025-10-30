#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerHeadUpdater;
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_AvoidPlayer : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerHeadUpdater* _TargetHeadUpdater_k__BackingField; // 0x28
    chainsaw::PlayerBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0x30
    System::Guid _TrackTaskID_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
