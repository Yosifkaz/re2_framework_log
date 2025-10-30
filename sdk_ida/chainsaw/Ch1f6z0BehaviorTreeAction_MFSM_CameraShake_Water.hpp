#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::CameraShakeParam;
class chainsaw::Ch1f6z0HeadUpdater;
class chainsaw::Ch1f6z0BodyUpdater;
class chainsaw::MainCameraController;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_MFSM_CameraShake_Water : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1f6z0HeadUpdater* _HeadUpdater_k__BackingField; // 0x28
    chainsaw::Ch1f6z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x30
    chainsaw::MainCameraController* _MainCameraController_k__BackingField; // 0x38
    chainsaw::CameraShakeParam* _CameraShakeParam_k__BackingField; // 0x40
    bool _HasRequested_k__BackingField; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
