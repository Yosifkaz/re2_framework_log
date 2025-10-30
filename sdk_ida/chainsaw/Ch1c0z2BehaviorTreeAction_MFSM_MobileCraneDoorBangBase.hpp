#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Accessor_Ch1c0z2MobileCraneDoorUserVariables;
class via::GameObject;
class chainsaw::GmMobileCraneDoor;
#pragma pack(push, 1)
class chainsaw::Ch1c0z2BehaviorTreeAction_MFSM_MobileCraneDoorBangBase : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Accessor_Ch1c0z2MobileCraneDoorUserVariables* motionFsmUserVariables; // 0x28
    via::GameObject* _EnemyGameObject; // 0x30
    via::GameObject* _DoorGameObject; // 0x38
    chainsaw::GmMobileCraneDoor* _CraneDoor; // 0x40
}; // Size: 0x48
#pragma pack(pop)
