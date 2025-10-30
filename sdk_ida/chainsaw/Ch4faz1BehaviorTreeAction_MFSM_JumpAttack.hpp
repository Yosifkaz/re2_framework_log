#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\vec3.hpp"
#include ".\Ch4faz1BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeAction_MFSM_JumpAttack : public chainsaw::Ch4faz1BehaviorTreeAction_MFSM_Base {
public:
    float _JumpUpAddHeight; // 0x78
    System::Nullable_1_System::Single_ _PrevJumpUpHeightRatio; // 0x7c
    char pad_94[0x1c];
    bool _IsActionEnd; // 0xb0
    char pad_b1[0x3];
    float _height; // 0xb4
    char pad_b8[0x8];
    via::vec3 _startPos; // 0xc0
    char pad_dc[0x10];
}; // Size: 0xec
#pragma pack(pop)
