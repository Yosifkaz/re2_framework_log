#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\via\mat4.hpp"
#include ".\Ch1f8z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_ch1d3z0HighJump : public chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Base {
public:
    bool EnableRootApplyEventXZ; // 0x28
    bool EnableRootApplyEventY; // 0x29
    char pad_2a[0x2];
    float _StartTargetRotationFrame; // 0x2c
    via::vec3 StartPos; // 0x30
    char pad_4c[0x4];
    via::Quaternion DestRotation; // 0x50
    int32_t EnableGetAnimationMoveLayer; // 0x70
    float _EndFrame; // 0x74
    float _MoveStartFrame; // 0x78
    char pad_7c[0x4];
    via::mat4 _MoveMat; // 0x80
    via::vec3 TmpTargetPointDirection; // 0xd0
    char pad_ec[0xc];
    bool _UpdateLength; // 0xf8
    bool _ExecStartRotation; // 0xf9
    char pad_fa[0x2];
    float _ScaleY; // 0xfc
    float _ScaleZ; // 0x100
    char pad_104[0xc];
}; // Size: 0x110
#pragma pack(pop)
