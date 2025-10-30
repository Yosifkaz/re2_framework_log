#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::collision::HitInfo_;
class System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::HitController_;
class share::DictionaryCatalog_2_chainsaw::collision::AttackDataID_chainsaw::collision::AttackHitUserData_;
class share::DictionaryCatalog_2_chainsaw::CharacterKindID_chainsaw::ChapterAttackRateUserData_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::HitManager : public AppSingletonBase {
public:
    class AttackIdHolder : public chainsaw::AppObjectBase {
    public:
        uint32_t _ID_k__BackingField; // 0x10
    }; // Size: 0x14

    class __c {
    }; // Size: 0x0

    class HitGroup__ {
    }; // Size: 0x0

    class HitPriority__ {
    }; // Size: 0x0

    class AttackOption__ {
    }; // Size: 0x0

    class AttackEnchant__ {
    }; // Size: 0x0

    class AttackSortType__ {
    }; // Size: 0x0

    class AttackDirectionType__ {
    }; // Size: 0x0

    class ShieldingDecisionType__ {
    }; // Size: 0x0

    class Direction__ {
    }; // Size: 0x0

    class HitGroup : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HitPriority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Direction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AttackEnchant : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class AttackSortType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AttackOption : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class AttackDirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ShieldingDecisionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::HitController_* _HitControllerList_k__BackingField; // 0x10
    System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::HitController_* _HitControllerUpdateList_k__BackingField; // 0x18
    chainsaw::HitManager::AttackIdHolder* _AttackID_k__BackingField; // 0x20
    System::Collections::Generic::List_1_chainsaw::collision::HitInfo_* _DamageHitList_k__BackingField; // 0x28
    share::DictionaryCatalog_2_chainsaw::collision::AttackDataID_chainsaw::collision::AttackHitUserData_* AttackDataCatalog; // 0x30
    share::DictionaryCatalog_2_chainsaw::CharacterKindID_chainsaw::ChapterAttackRateUserData_* ChapterAttackRateDataCatalog; // 0x38
    via::threading::SimpleReaderWriterLock* _HitControllerListLock; // 0x40
    via::threading::SimpleReaderWriterLock* _HitControllerUpdateListLock; // 0x48
}; // Size: 0x50
#pragma pack(pop)
