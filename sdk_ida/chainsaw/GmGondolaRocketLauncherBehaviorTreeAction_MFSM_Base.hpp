#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::SequenceTrackUpdater;
class via::GameObject;
class chainsaw::GmGondolaEnemyBase;
#pragma pack(push, 1)
class chainsaw::GmGondolaRocketLauncherBehaviorTreeAction_MFSM_Base : public chainsaw::BehaviorTreeActionBase {
public:
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x20
    chainsaw::GmGondolaEnemyBase* _Gimmick_k__BackingField; // 0x28
    System::Guid TrackTaskId; // 0x30
}; // Size: 0x50
#pragma pack(pop)
