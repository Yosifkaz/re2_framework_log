#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MotionJackSupplierAutoWalk : public chainsaw::AppObjectBase {
public:
    float FastWalkRange; // 0x10
    float RunRange; // 0x14
    float FastWalkMoveSpeed; // 0x18
    int32_t ToFastWalkChangeFrame; // 0x1c
    int32_t FromFastWalkChangeFrame; // 0x20
    float FastWalkMoveSpeedWhenBattle; // 0x24
    int32_t ToFastWalkChangeFrameWhenBattle; // 0x28
    int32_t FromFastWalkChangeFrameWhenBattle; // 0x2c
    float DirectRange; // 0x30
    bool UseInertialVelocityOnDirect; // 0x34
    char pad_35[0x3];
    int32_t DirectChangeFrame; // 0x38
    int32_t DirectAnimationChangeFrame; // 0x3c
    float DirectAnimationTargetVelocity; // 0x40
    int32_t ChangeVelocityFrame; // 0x44
    int32_t DirectInertialInterpolationMode; // 0x48
    bool IsLookAt; // 0x4c
    bool WarpTargetWhenFailed; // 0x4d
    bool StopAtEndStep; // 0x4e
    bool DisableAdjustY; // 0x4f
    bool IsUpdateTransInWaitRelease; // 0x50
    char pad_51[0x3];
    float IgnoreDistance; // 0x54
}; // Size: 0x58
#pragma pack(pop)
