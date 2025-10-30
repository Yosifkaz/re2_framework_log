#pragma once
#include "..\via\clr\ManagedObject.hpp"
class via::userdata::UserVariablesHub;
class via::userdata::Variable;
#pragma pack(push, 1)
class app::Accessor_GimmickActorCharacterMFsmUserVariables : public via::clr::ManagedObject {
public:
    class __c__DisplayClass94_0 {
    public:
        char pad_0[0x10];
        via::userdata::UserVariablesHub* hub; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass94_1 {
    public:
        char pad_0[0x10];
        int32_t i; // 0x10
    }; // Size: 0x14

    via::userdata::UserVariablesHub* _Hub_k__BackingField; // 0x10
    via::userdata::Variable* _OnJacked; // 0x18
    via::userdata::Variable* _MoveDir; // 0x20
    via::userdata::Variable* _TargetMoveDir; // 0x28
    via::userdata::Variable* _MoveSpeed; // 0x30
    via::userdata::Variable* _MoveDirectionLRFB; // 0x38
    via::userdata::Variable* _MoveDirectionIsFront; // 0x40
    via::userdata::Variable* _MoveDirectionIsLeft; // 0x48
    via::userdata::Variable* _MoveDirectionIsRight; // 0x50
    via::userdata::Variable* _MoveDirectionIsBack; // 0x58
    via::userdata::Variable* _MoveArrival; // 0x60
    via::userdata::Variable* _LastDamageDirectionLRFB; // 0x68
    via::userdata::Variable* _IsLastDamageFromFront; // 0x70
    via::userdata::Variable* _IsLastDamageFromLeft; // 0x78
    via::userdata::Variable* _IsLastDamageFromAbove; // 0x80
    via::userdata::Variable* _IsLastDamageFrontLeft; // 0x88
    via::userdata::Variable* _IsLastDamageFrontRight; // 0x90
    via::userdata::Variable* _ActionTargetDirectionLRFB; // 0x98
    via::userdata::Variable* _ActionTargetDirectionIsFront; // 0xa0
    via::userdata::Variable* _ActionTargetDirectionIsLeft; // 0xa8
    via::userdata::Variable* _ActionTargetDirectionIsRight; // 0xb0
    via::userdata::Variable* _ActionTargetDirectionIsBack; // 0xb8
    via::userdata::Variable* _IsWalk; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
