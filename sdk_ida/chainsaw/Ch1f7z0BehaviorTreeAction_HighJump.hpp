#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\via\mat4.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_HighJump : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _InterpolateTime; // 0x28
    bool EnableRootApplyEventXZ; // 0x2c
    bool EnableRootApplyEventY; // 0x2d
    bool EnableTerrainPass; // 0x2e
    bool EnableRotationReverse; // 0x2f
    bool EnableActionTargetRotation; // 0x30
    bool EnableSetStartMyPos; // 0x31
    bool EnableSetFallPunchPoint; // 0x32
    char pad_33[0x1];
    int32_t EndFrameSetting; // 0x34
    bool CheckEndPosY; // 0x38
    bool DirectRotation; // 0x39
    char pad_3a[0x2];
    float StartTargetRotationFrame; // 0x3c
    float DirectRotationY; // 0x40
    char pad_44[0xc];
    via::vec3 StartPos; // 0x50
    char pad_6c[0x4];
    System::Guid _RootApplyEventId_k__BackingField; // 0x70
    via::mat4 _MoveMat; // 0x90
    via::vec3 TmpTargetPointDirection; // 0xe0
    char pad_fc[0xc];
    bool _ExecStartRotation; // 0x108
    char pad_109[0xf];
}; // Size: 0x118
#pragma pack(pop)
