#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::TargetSelectParamWrapper;
class via::Joint;
class via::GameObject;
class chainsaw::EnemyHeadUpdater;
class chainsaw::EnemyBodyUpdater;
class chainsaw::AsyncCastRay;
class chainsaw::PartnerHeadUpdater;
class System::Collections::Generic::List_1_chainsaw::PartnerAttackTargetSelector::TargetInfo_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::TargetSelectParamWrapper_;
class System::Collections::Generic::HashSet_1_via::GameObject_;
class System::Collections::Generic::List_1_via::Joint_;
#pragma pack(push, 1)
class chainsaw::PartnerAttackTargetSelector : public chainsaw::AppObjectBase {
public:
    class TargetInfo : public via::clr::ManagedObject {
    public:
        class ScoreInfo : public via::clr::ManagedObject {
        public:
            float _TotalScore_k__BackingField; // 0x10
            float _PriorityScore_k__BackingField; // 0x14
            float _PartnerDistanceScore_k__BackingField; // 0x18
            float _PlayerDistanceScore_k__BackingField; // 0x1c
            float _lastDamageScore_k__BackingField; // 0x20
            float _InsideBattleZoneScore_k__BackingField; // 0x24
        }; // Size: 0x28

        via::GameObject* _GameObject; // 0x10
        chainsaw::EnemyHeadUpdater* _EnemyHeadUpdater; // 0x18
        chainsaw::EnemyBodyUpdater* _EnemyBodyUpdater; // 0x20
        chainsaw::TargetSelectParamWrapper* _Param; // 0x28
        chainsaw::PartnerAttackTargetSelector::TargetInfo::ScoreInfo* _Score; // 0x30
        chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x38
        float _PartnerDistance; // 0x40
        float _PartnerAngle; // 0x44
    }; // Size: 0x48

    class TargetInfo__ {
    }; // Size: 0x0

    class TargetJointInfo : public via::clr::ManagedObject {
    public:
        via::Joint* _Joint; // 0x10
        uint32_t _KeyNameHash; // 0x18
        char pad_1c[0x4];
        chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x20
        chainsaw::EnemyBodyUpdater* _EnemyBody; // 0x28
        bool _IsEnableNoticePoint; // 0x30
        bool _IsCastRayPermitted; // 0x31
        bool _IsCastRayHit; // 0x32
        char pad_33[0x5];
        chainsaw::AsyncCastRay* _CastRay; // 0x38
    }; // Size: 0x40

    class TargetJointInfo__ {
    }; // Size: 0x0

    chainsaw::PartnerAttackTargetSelector::TargetInfo* _CurrentTarget; // 0x10
    uint32_t _CurrentTargetNoticeGroup; // 0x18
    bool _IsAttackTarget; // 0x1c
    bool _IsFoundTarget; // 0x1d
    bool _IsFrontEnemy; // 0x1e
    char pad_1f[0x1];
    System::Collections::Generic::List_1_chainsaw::PartnerAttackTargetSelector::TargetInfo_* _TargetList; // 0x20
    chainsaw::PartnerAttackTargetSelector::TargetJointInfo__* _TargetJointInfoArray; // 0x28
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x30
    uint32_t _RequestedParamKey; // 0x38
    uint32_t _ParamKey; // 0x3c
    chainsaw::TargetSelectParamWrapper* _Param; // 0x40
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::TargetSelectParamWrapper_* _TargetSelectParamTable; // 0x48
    System::Collections::Generic::HashSet_1_via::GameObject_* _TargetObjectHashSet; // 0x50
    System::Collections::Generic::List_1_chainsaw::PartnerAttackTargetSelector::TargetInfo_* _TargetListBuff; // 0x58
    System::Collections::Generic::List_1_via::Joint_* _EnableTargetJointList; // 0x60
}; // Size: 0x68
#pragma pack(pop)
