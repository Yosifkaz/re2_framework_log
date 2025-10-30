#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f0z0BehaviorTreeAction_MFSM_JackRootApply : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _RootApplyScale; // 0x28
    char pad_2c[0x4];
    chainsaw::PlayerBodyUpdater* _TargetBodyUpdater_k__BackingField; // 0x30
    System::Guid _RootApplyEventId_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
