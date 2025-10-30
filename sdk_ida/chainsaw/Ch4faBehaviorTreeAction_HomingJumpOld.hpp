#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch4faBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeAction_HomingJumpOld : public chainsaw::Ch4faBehaviorTreeAction_MFSM_Base {
public:
    float _InFrontOfTheTargetDistance; // 0x78
    bool _IsAdjustJumpHeight; // 0x7c
    char pad_7d[0x3];
    float _BaseJumpHeight; // 0x80
    float _HeightUpFromTarget; // 0x84
    char pad_88[0x8];
    via::vec3 _StartPosition; // 0x90
    char pad_ac[0x4];
    float _TargetDistance; // 0xb0
    float _StartJumpY; // 0xb4
    float _PrevMoveUpRate; // 0xb8
    float _PrevMoveDownRate; // 0xbc
    float _MaxHeight; // 0xc0
    bool _IsActionEnd; // 0xc4
    bool _StartAdjustJumpHeight; // 0xc5
    char pad_c6[0x2];
    float _AdjustHeightRate; // 0xc8
    bool _MovedUp; // 0xcc
    char pad_cd[0x3];
    via::vec3 _moveDirection; // 0xd0
}; // Size: 0xec
#pragma pack(pop)
