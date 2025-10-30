#pragma once
#include ".\ActionCameraPlayRequest.hpp"
class chainsaw::ActionCameraController;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmVictoryPoseBehaviorTreeAction_MFSM_CameraPlayRequest : public chainsaw::ActionCameraPlayRequest {
public:
    via::GameObject* _PlayerGameObject; // 0xc0
    via::GameObject* _GameObject; // 0xc8
    chainsaw::ActionCameraController* _ActionCameraController; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
