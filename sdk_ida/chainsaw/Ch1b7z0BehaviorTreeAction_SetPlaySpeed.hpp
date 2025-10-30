#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_SetPlaySpeed : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _StartChangeMotionSpeedRate; // 0x28
    char pad_29[0x7];
    System::Guid _TrackGuid_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)
