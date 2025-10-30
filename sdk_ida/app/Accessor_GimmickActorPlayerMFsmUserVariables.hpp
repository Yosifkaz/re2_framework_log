#pragma once
#include "..\via\clr\ManagedObject.hpp"
class via::userdata::UserVariablesHub;
class via::userdata::Variable;
#pragma pack(push, 1)
class app::Accessor_GimmickActorPlayerMFsmUserVariables : public via::clr::ManagedObject {
public:
    class __c__DisplayClass98_0 {
    public:
        char pad_0[0x10];
        via::userdata::UserVariablesHub* hub; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass98_1 {
    public:
        char pad_0[0x10];
        int32_t i; // 0x10
    }; // Size: 0x14

    via::userdata::UserVariablesHub* _Hub_k__BackingField; // 0x10
    via::userdata::Variable* _Jogging; // 0x18
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_OnJacked; // 0x20
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_MoveDir; // 0x28
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_TargetMoveDir; // 0x30
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_MoveSpeed; // 0x38
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_MoveDirectionLRFB; // 0x40
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_MoveDirectionIsFront; // 0x48
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_MoveDirectionIsLeft; // 0x50
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_MoveDirectionIsRight; // 0x58
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_MoveDirectionIsBack; // 0x60
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_MoveArrival; // 0x68
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_LastDamageDirectionLRFB; // 0x70
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_IsLastDamageFromFront; // 0x78
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_IsLastDamageFromLeft; // 0x80
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_IsLastDamageFromAbove; // 0x88
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_IsLastDamageFrontLeft; // 0x90
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_IsLastDamageFrontRight; // 0x98
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_ActionTargetDirectionLRFB; // 0xa0
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_ActionTargetDirectionIsFront; // 0xa8
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_ActionTargetDirectionIsLeft; // 0xb0
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_ActionTargetDirectionIsRight; // 0xb8
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_ActionTargetDirectionIsBack; // 0xc0
    via::userdata::Variable* _GimmickActorCharacterMFsmUserVariables_IsWalk; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
