#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_SequenceCheckFixedWeaponToBack : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater; // 0x28
    System::Guid _TrackTaskID; // 0x30
}; // Size: 0x50
#pragma pack(pop)
