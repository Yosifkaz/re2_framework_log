#pragma once
#include "..\System\Enum.hpp"
#include ".\AnimationControlUnit.hpp"
class chainsaw::Timer;
class via::Joint;
class chainsaw::EnemyBodyTwistAnimationControlUnitUserData;
class chainsaw::AsyncCastSphere;
class chainsaw::BlowMotionController;
#pragma pack(push, 1)
class chainsaw::EnemyBodyTwistAnimationControlUnit : public chainsaw::AnimationControlUnit {
public:
    class TwistModeType__ {
    }; // Size: 0x0

    class TwistModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyBodyTwistAnimationControlUnitUserData* _BodyTwistUserData_k__BackingField; // 0x50
    via::Joint* _BodyJoint1_k__BackingField; // 0x58
    via::Joint* _RayStartJointR_k__BackingField; // 0x60
    via::Joint* _RayStartJointL_k__BackingField; // 0x68
    via::Joint* _RayEndJointR_k__BackingField; // 0x70
    via::Joint* _RayEndJointL_k__BackingField; // 0x78
    chainsaw::AsyncCastSphere* _RightArmRayCast_k__BackingField; // 0x80
    chainsaw::AsyncCastSphere* _LeftArmRayCast_k__BackingField; // 0x88
    chainsaw::Timer* _AsyncIntervalTimer_k__BackingField; // 0x90
    float _CurrentTwistAngle_k__BackingField; // 0x98
    bool _IsUseTwist_k__BackingField; // 0x9c
    bool _isNotFirst_k__BackingField; // 0x9d
    char pad_9e[0x2];
    chainsaw::BlowMotionController* __BlowMotionController_k__BackingField; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
