#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::GroundAdsorber;
class via::physics::CharacterController;
class chainsaw::CharacterControllerSupporter;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_EnableGroundAdsorberControlTracks : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::GroundAdsorber* __GroundAdsorber_k__BackingField; // 0x28
    chainsaw::CharacterControllerSupporter* __CharacterControllerSupporter_k__BackingField; // 0x30
    via::physics::CharacterController* __CharacterController_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
