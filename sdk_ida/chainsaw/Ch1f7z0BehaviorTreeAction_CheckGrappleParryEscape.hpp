#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerBodyUpdater;
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_CheckGrappleParryEscape : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool EnableBButton; // 0x28
    bool EnableChangeMotionSpeedRate; // 0x29
    bool EnableJastParry; // 0x2a
    char pad_2b[0x5];
    chainsaw::PlayerHeadUpdater* _PlHeadUpdater; // 0x30
    chainsaw::PlayerBodyUpdater* _PlBodyUpdater; // 0x38
    chainsaw::PlayerBaseContext* _PlayerContext; // 0x40
    bool _StartChangeMotionSpeedRate; // 0x48
    bool IsOpenedLargeGui; // 0x49
    char pad_4a[0x6];
    System::Guid _TrackGuid_k__BackingField; // 0x50
}; // Size: 0x70
#pragma pack(pop)
