#pragma once
#include "..\via\Range.hpp"
#include ".\Gun.hpp"
#include "..\via\vec3.hpp"
class chainsaw::SoundContainerApp;
class GenerateInfoBase;
class chainsaw::HelicopterGunTurretControlUnit;
class chainsaw::IHelicopterAimTarget;
class chainsaw::GmHeliShellGenerator;
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::HelicopterGunTurret : public chainsaw::Gun {
public:
    class __c {
    }; // Size: 0x0

    bool _IsAimFit_k__BackingField; // 0x1e0
    char pad_1e1[0x3];
    float _CurrentYawDegree_k__BackingField; // 0x1e4
    float _CurrentPitchDegree_k__BackingField; // 0x1e8
    bool _Fire_k__BackingField; // 0x1ec
    char pad_1ed[0x3];
    via::Range _YawingRange; // 0x1f0
    float _CenterPitch; // 0x208
    float _PitchingDegreePerSeconds; // 0x20c
    float _AimFitDegree; // 0x210
    float _ShootPerSeconds; // 0x214
    float _BlurringDegree; // 0x218
    int32_t _TargetControlKind; // 0x21c
    uint32_t _SoundTriggerHashStart; // 0x220
    uint32_t _SoundTriggerHashEnd; // 0x224
    chainsaw::HelicopterGunTurretControlUnit* _ControlUnit; // 0x228
    via::vec3 _PitchBaseAxis; // 0x230
    char pad_24c[0x4];
    via::vec3 _YawLocalForward; // 0x250
    char pad_26c[0x4];
    via::vec3 _PrevMuzzlePosition; // 0x270
    char pad_28c[0x4];
    float _ShootTimer; // 0x290
    char pad_294[0x4];
    chainsaw::IHelicopterAimTarget* _Target; // 0x298
    chainsaw::IHelicopterAimTarget* _LastShotTarget; // 0x2a0
    chainsaw::SoundContainerApp* _Sound; // 0x2a8
    bool _SoundFired; // 0x2b0
    char pad_2b1[0x7];
    chainsaw::ShellGeneratorBase::GenerateInfoBase* _GenerateInfo; // 0x2b8
    chainsaw::AnimationController* _AnimationController; // 0x2c0
    bool _Inited; // 0x2c8
    char pad_2c9[0x7];
    via::vec3 _LastPredictShootPoint; // 0x2d0
}; // Size: 0x2ec
#pragma pack(pop)
