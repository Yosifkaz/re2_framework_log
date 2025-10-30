#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include "..\..\via\vec3.hpp"
#include "..\AppUserdataBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class chainsaw::AttackToEnemyUserData;
class chainsaw::AttackToPlayerUserData;
class chainsaw::AttackToGimmickUserData;
#pragma pack(push, 1)
class chainsaw::collision::AttackHitUserData : public chainsaw::AppUserdataBase {
public:
    class AttackData : public chainsaw::AppObjectBase {
    public:
        class OffsetDirection : public via::clr::ManagedObject {
        public:
            float _Yaw; // 0x10
            float _Pitch; // 0x14
            bool _Inverce; // 0x18
            char pad_19[0x3];
        }; // Size: 0x1c

        uint32_t _KeyNameHash; // 0x10
        int32_t _Damage; // 0x14
        System::Nullable_1_System::Single_ _Wince; // 0x18
        bool _IsPartnerDamage; // 0x30
        char pad_31[0x3];
        int32_t _AttackType; // 0x34
        int32_t _AttackPower; // 0x38
        uint32_t _DeadType; // 0x3c
        int32_t _Priority; // 0x40
        int32_t _SortType; // 0x44
        uint32_t _Option; // 0x48
        float _IntervalTime; // 0x4c
        uint32_t _Enchant; // 0x50
        bool _IsThroughRestriction; // 0x54
        char pad_55[0x3];
        int32_t _ThroughNum; // 0x58
        int32_t _DirectionType; // 0x5c
        chainsaw::collision::AttackHitUserData::AttackData::OffsetDirection* _OffsetAttackDirection; // 0x60
        bool _IsShieldingDecision; // 0x68
        bool _EnableBackFacingHits; // 0x69
        char pad_6a[0x2];
        int32_t _ShieldingDecisioningType; // 0x6c
        via::vec3 _OffsetPosition; // 0x70
        bool _MuteEffect; // 0x8c
        bool _CheckEffectCollision; // 0x8d
        bool _IsEmitEffect; // 0x8e
        char pad_8f[0x1];
        int32_t _AxisType; // 0x90
        float _EffectCheckInterval; // 0x94
        bool _CheckRigidBody; // 0x98
        bool _UseAttackOwnerJointInstead; // 0x99
        char pad_9a[0x2];
        uint32_t _EffectJointNameHash; // 0x9c
        chainsaw::AttackToEnemyUserData* _AttackToEnemyUserData; // 0xa0
        chainsaw::AttackToPlayerUserData* _AttackToPlayerUserData; // 0xa8
        chainsaw::AttackToGimmickUserData* _AttackToGimmickUserData; // 0xb0
        int32_t _BreakLevel; // 0xb8
        int32_t _DefaultThroughNum; // 0xbc
    }; // Size: 0xc0

    class AttackData__ {
    }; // Size: 0x0

    chainsaw::collision::AttackHitUserData::AttackData__* _AttackDataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
