#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PlayerCameraController;
#pragma pack(push, 1)
class chainsaw::CameraActorZoneSensor : public chainsaw::AppBehaviorBase {
public:
    uint32_t _RequestRestriction_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::PlayerCameraController* _PlayerCameraController_k__BackingField; // 0x58
    bool _IsInit; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
