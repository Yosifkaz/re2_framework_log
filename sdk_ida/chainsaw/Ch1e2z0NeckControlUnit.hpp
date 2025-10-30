#pragma once
#include ".\AnimationControlUnit.hpp"
class chainsaw::Timer;
class via::GameObject;
class chainsaw::Ch1e2z0Updater;
#pragma pack(push, 1)
class chainsaw::Ch1e2z0NeckControlUnit : public chainsaw::AnimationControlUnit {
public:
    via::GameObject* __OwnerGameObject_k__BackingField; // 0x50
    bool __IsCorrectRootRotation_k__BackingField; // 0x58
    char pad_59[0x7];
    chainsaw::Timer* _DisableRootRotationTimer; // 0x60
    chainsaw::Ch1e2z0Updater* _Updater; // 0x68
}; // Size: 0x70
#pragma pack(pop)
