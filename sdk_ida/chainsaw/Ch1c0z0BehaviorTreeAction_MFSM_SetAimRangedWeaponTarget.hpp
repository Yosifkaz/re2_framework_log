#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::DampingFloat;
class via::AnimationCurve;
class chainsaw::ActionTarget;
class chainsaw::DampingVec3;
class chainsaw::Ch1c0AimRangedWeaponAnimationControlUnit;
class chainsaw::Gun;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_SetAimRangedWeaponTarget : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    class BlurredMove : public chainsaw::AppObjectBase {
    public:
        float _MoveDampingRate; // 0x10
        float _MoveDampingTime; // 0x14
        float _FigureEightSpeedXRate; // 0x18
        char pad_1c[0x4];
        via::AnimationCurve* _FigureEightSpeedXRateCurve; // 0x20
        bool _IsFigureEightSpeedXRateCurve; // 0x28
        char pad_29[0x3];
        float _FigureEightSpeedYRate; // 0x2c
        via::AnimationCurve* _FigureEightSpeedYRateCurve; // 0x30
        bool _IsFigureEightSpeedYRateCurve; // 0x38
        char pad_39[0x3];
        float _FigureEightDampingRate; // 0x3c
        float _FigureEightDampingTime; // 0x40
        float _FigureEightSpeedMinRate; // 0x44
        float _FigureEightSpeed; // 0x48
        char pad_4c[0x4];
        via::vec3 _CurrentPos_k__BackingField; // 0x50
        char pad_6c[0x4];
        float _CurrentFigureEightAngleDeg; // 0x70
        char pad_74[0xc];
    }; // Size: 0x80

    class TargetPositionType__ {
    }; // Size: 0x0

    class TargetPositionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TargetPointType; // 0x28
    uint32_t _TargetJointHash; // 0x2c
    chainsaw::Ch1c0AimRangedWeaponAnimationControlUnit* _AimRangedWeaponAnimationControllerUnit_k__BackingField; // 0x30
    chainsaw::Gun* _RangedWeapon_k__BackingField; // 0x38
    chainsaw::ActionTarget* _Target_k__BackingField; // 0x40
    bool _isSetupDetails; // 0x48
    char pad_49[0x3];
    uint32_t _StartJointHash; // 0x4c
    bool _IsSetupStartMemoryPosition; // 0x50
    bool _IsSetupStartSpawnAimPos; // 0x51
    char pad_52[0x2];
    uint32_t _EndJointHash; // 0x54
    bool _IsSetupEndMemoryPosition; // 0x58
    bool _IsSetupEndSpawnAimPos; // 0x59
    char pad_5a[0x6];
    chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_SetAimRangedWeaponTarget::BlurredMove* _BlurredmoveTarget; // 0x60
    bool _IsMemoryTargetPosition; // 0x68
    bool _IsSetupDetailsFailed; // 0x69
    char pad_6a[0x6];
    via::vec3 _MemoryTargetPos; // 0x70
    char pad_8c[0x10];
}; // Size: 0x9c
#pragma pack(pop)
