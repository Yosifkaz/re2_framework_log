#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\via\mat4.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::navigation::map::NodeInfoList;
class chainsaw::AsyncCastSphere;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_HighJump : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _InterpolateTime; // 0x28
    bool EnableRootApplyEventXZ; // 0x2c
    bool EnableRootApplyEventY; // 0x2d
    bool EnableTerrainPass; // 0x2e
    bool EnableRotationReverse; // 0x2f
    bool EnableActionTargetRotation; // 0x30
    bool _EnableJumpStartRotation; // 0x31
    bool StartSetMyPos; // 0x32
    bool EnableStartPosInterpolatePosition; // 0x33
    bool EndSetTargetPos; // 0x34
    char pad_35[0x3];
    int32_t EndFrameSetting; // 0x38
    bool CheckEndPosY; // 0x3c
    bool EndOnCharacterController; // 0x3d
    bool EndForceHoming; // 0x3e
    char pad_3f[0x1];
    float EndForceHomingStartFrame; // 0x40
    float EndForceHomingEndFrame; // 0x44
    bool EndPosRayCheck; // 0x48
    char pad_49[0x7];
    via::vec3 StartPos; // 0x50
    char pad_6c[0x4];
    System::Guid _RootApplyEventId_k__BackingField; // 0x70
    via::mat4 _MoveMat; // 0x90
    via::vec3 TmpTargetPointDirection; // 0xe0
    char pad_fc[0x4];
    System::Guid _TransitionEventId; // 0x100
}; // Size: 0x120
#pragma pack(pop)
