#pragma once
#include "..\via\Quaternion.hpp"
#include ".\AnimationControlUnit.hpp"
class System::Action_1_chainsaw::InstalledMachineGunAnimationControlUnit_;
class System::Action_2_chainsaw::InstalledMachineGunAnimationControlUnit_System::Single_;
#pragma pack(push, 1)
class chainsaw::InstalledMachineGunAnimationControlUnit : public chainsaw::AnimationControlUnit {
public:
    System::Action_1_chainsaw::InstalledMachineGunAnimationControlUnit_* OnUpdateAnimationHandler; // 0x50
    System::Action_2_chainsaw::InstalledMachineGunAnimationControlUnit_System::Single_* OnBehaviorUpdateHandler; // 0x58
    bool _IsDirtyYawRotation; // 0x60
    char pad_61[0xf];
    via::Quaternion _YawRotation; // 0x70
    via::Quaternion _PitchRotation; // 0x90
}; // Size: 0xb0
#pragma pack(pop)
