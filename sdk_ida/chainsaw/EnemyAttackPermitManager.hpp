#pragma once
#include "..\via\Range.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\AppSingletonBase.hpp"
class System::Predicate_1_chainsaw::EnemyAttackPermitManager::AttackPermitNode_;
class System::Collections::Generic::List_1_chainsaw::EnemyAttackPermitManager::EnemyTypeParameter::RankParamUnit12638246574183565390;
class chainsaw::EnemyAttackPermitParamUserData;
class chainsaw::CharacterContext;
class via::Range__;
class System::Collections::Generic::List_1_chainsaw::EnemyAttackPermitManager::RequestAttackPermitNode_;
class System::Collections::Generic::List_1_chainsaw::EnemyAttackPermitManager::AttackPermitNode_;
class System::Collections::Generic::List_1_chainsaw::EnemyAttackPermitManager::AttackHolderCounter_;
class System::Collections::Generic::Dictionary_2_chainsaw::CharacterKindID_chainsaw::EnemyAttackPermitManager::C16414393016270969819;
class System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::EnemyAttackPermitManager::AttackP11851221951561212659;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::EnemyAttackPermitManager : public AppSingletonBase {
public:
    class RequestAttackPermitNode : public via::clr::ManagedObject {
    public:
        chainsaw::CharacterContext* _Context_k__BackingField; // 0x10
        chainsaw::CharacterContext* _TargetContext_k__BackingField; // 0x18
        chainsaw::EnemyAttackPermitManager::EnemyTypeParameter* _EnemyTypeParam_k__BackingField; // 0x20
        bool _IsInsideCamera_k__BackingField; // 0x28
        char pad_29[0x3];
        int32_t _ForceRangeIndex_k__BackingField; // 0x2c
        bool _IsForceRequest_k__BackingField; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class EnemyTypeParameter : public via::clr::ManagedObject {
    public:
        class RankParamUnit : public via::clr::ManagedObject {
        public:
            via::Range _GameRank; // 0x10
        }; // Size: 0x28

        class RankParamUnit__ {
        }; // Size: 0x0

        class __c__DisplayClass36_0 {
        public:
            char pad_0[0x10];
            int32_t nowRank; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass37_0 {
        public:
            char pad_0[0x10];
            int32_t gameRank; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_chainsaw::EnemyAttackPermitManager::EnemyTypeParameter::RankParamUnit12638246574183565390* _RankParamUnitList; // 0x10
        via::Range _NearRange; // 0x18
        via::Range__* _ForceRange; // 0x30
    }; // Size: 0x38

    class RequestAttackPermitNode__ {
    }; // Size: 0x0

    class AttackPermitNode : public via::clr::ManagedObject {
    public:
        chainsaw::CharacterContext* _Context_k__BackingField; // 0x10
        float _HadTimer_k__BackingField; // 0x18
        bool _Has_k__BackingField; // 0x1c
        bool _Had_k__BackingField; // 0x1d
        bool _Requested_k__BackingField; // 0x1e
        bool _IsForceRequest_k__BackingField; // 0x1f
        bool _IsInsideCamera_k__BackingField; // 0x20
        char pad_21[0x3];
        int32_t _ForceRangeIndex_k__BackingField; // 0x24
        bool _IsAttack_k__BackingField; // 0x28
        char pad_29[0x3];
        float _Distance_k__BackingField; // 0x2c
        chainsaw::EnemyAttackPermitManager::EnemyTypeParameter* _EnemyTypeParam_k__BackingField; // 0x30
    }; // Size: 0x38

    class AttackPermitNode__ {
    }; // Size: 0x0

    class AttackHolderCounter : public via::clr::ManagedObject {
    public:
        via::Range Scope; // 0x10
    }; // Size: 0x28

    class AttackHolderCounter__ {
    }; // Size: 0x0

    class CharacterKindEnemyTypeParameter : public via::clr::ManagedObject {
    public:
        chainsaw::EnemyAttackPermitManager::EnemyTypeParameter* _EnemyTypeParam_k__BackingField; // 0x10
        int32_t _HasNum_k__BackingField; // 0x18
        float _IntervalTimer_k__BackingField; // 0x1c
        bool OldIsGrapple; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class CharacterKindEnemyTypeParameter__ {
    }; // Size: 0x0

    class AttackPermitNodeHolder : public via::clr::ManagedObject {
    public:
        class __c__DisplayClass32_0 {
        public:
            char pad_0[0x10];
            chainsaw::EnemyAttackPermitManager::AttackPermitNode* node; // 0x10
        }; // Size: 0x18

        via::Range _GameRank_k__BackingField; // 0x10
        int32_t _HasNum_k__BackingField; // 0x28
        int32_t _MaxNum_k__BackingField; // 0x2c
        System::Collections::Generic::List_1_chainsaw::EnemyAttackPermitManager::AttackHolderCounter_* _HasCounter_k__BackingField; // 0x30
        System::Collections::Generic::Dictionary_2_chainsaw::CharacterKindID_chainsaw::EnemyAttackPermitManager::C16414393016270969819* _CharacterKindEnemyTypeParam_k__BackingField; // 0x38
    }; // Size: 0x40

    class AttackPermitNodeHolder__ {
    }; // Size: 0x0

    class AttackPermitResult : public via::clr::ManagedObject {
    public:
        bool _Has_k__BackingField; // 0x10
    }; // Size: 0x11

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterContext* context; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterContext* context; // 0x10
        System::Predicate_1_chainsaw::EnemyAttackPermitManager::AttackPermitNode_* __9__0; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyAttackPermitManager::RequestAttackPermitNode* rnode; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass31_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyAttackPermitManager::AttackHolderCounter* dist; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass31_1 {
    public:
        char pad_0[0x10];
        int32_t kindId; // 0x10
        char pad_14[0x4];
        chainsaw::EnemyAttackPermitManager::CharacterKindEnemyTypeParameter* kindParam; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1_chainsaw::EnemyAttackPermitManager::RequestAttackPermitNode_* _RequestAttackPermitList_k__BackingField; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::EnemyAttackPermitManager::AttackP11851221951561212659* _AttackPermitTable_k__BackingField; // 0x18
    chainsaw::EnemyAttackPermitParamUserData* _EnemyAttackPermitParam_k__BackingField; // 0x20
    via::threading::SimpleReaderWriterLock* ReadWriteLock; // 0x28
    int32_t NowGameRank; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
