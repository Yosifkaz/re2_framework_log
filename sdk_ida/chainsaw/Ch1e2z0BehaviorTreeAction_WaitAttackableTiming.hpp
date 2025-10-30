#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1e2z0Updater;
#pragma pack(push, 1)
class chainsaw::Ch1e2z0BehaviorTreeAction_WaitAttackableTiming : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _TimeoutSec; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1e2z0Updater* _Updater; // 0x30
    System::Guid _TrackTaskID; // 0x38
}; // Size: 0x58
#pragma pack(pop)
