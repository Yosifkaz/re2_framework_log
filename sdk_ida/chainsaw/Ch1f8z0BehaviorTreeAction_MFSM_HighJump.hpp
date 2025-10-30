#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\mat4.hpp"
#include ".\Ch1f8z0BehaviorTreeAction_MFSM_Base.hpp"
class via::navigation::map::NodeInfoList;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_HighJump : public chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Base {
public:
    float _InterpolateTime; // 0x28
    bool EnableRootApplyEventXZ; // 0x2c
    bool EnableRootApplyEventY; // 0x2d
    bool EnableTerrainPass; // 0x2e
    bool EnableRotationReverse; // 0x2f
    bool EnableActionTargetRotation; // 0x30
    bool EnableDestRotation; // 0x31
    char pad_32[0x2];
    float _StartTargetRotationFrame; // 0x34
    bool _EnableJumpStartRotation; // 0x38
    bool StartSetMyPos; // 0x39
    bool EnableStartPosInterpolatePosition; // 0x3a
    bool EnableRotInterpolate; // 0x3b
    bool EndSetTargetPos; // 0x3c
    char pad_3d[0x3];
    int32_t EndFrameSetting; // 0x40
    bool EndForceHoming; // 0x44
    char pad_45[0x3];
    float EndForceHomingStartFrame; // 0x48
    float EndForceHomingEndFrame; // 0x4c
    bool RootTrans0; // 0x50
    char pad_51[0x3];
    System::Nullable_1_System::Single_ Trans0StartFrame; // 0x54
    float Trans0YEndFrame; // 0x6c
    bool ForceSetEndPos; // 0x70
    char pad_71[0xf];
    via::vec3 StartPos; // 0x80
    char pad_9c[0x4];
    via::Quaternion DestRotation; // 0xa0
    int32_t EnableGetAnimationMoveLayer; // 0xc0
    float _EndFrame; // 0xc4
    float _MoveStartFrame; // 0xc8
    char pad_cc[0x4];
    via::mat4 _MoveMat; // 0xd0
    via::vec3 TmpTargetPointDirection; // 0x120
    float _Trans0EndFrame; // 0x13c
    float _Trans0StartFrame; // 0x140
    char pad_144[0x4];
    System::Guid _TransitionEventId; // 0x148
    char pad_168[0x8];
    via::vec3 _TestPreAddVec; // 0x170
    char pad_18c[0x4];
}; // Size: 0x190
#pragma pack(pop)
