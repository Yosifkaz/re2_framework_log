#pragma once
#include ".\Ch4faHeadUpdaterBase.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class BattleRange;
class chainsaw::CharacterContext;
class chainsaw::Accessor_Ch4faBtUserVariables;
class ExtraDropItemData;
class chainsaw::EnemyMoveUpdater;
class chainsaw::character::ch4fa::FlagManager_1_chainsaw::character::ch4faz0::StatusFlags_;
class chainsaw::Ch4faz0Context;
class chainsaw::Ch4faz0HeadUpdater;
class chainsaw::Ch4faz0BodyUpdater;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch4faz0HeadUpdater : public chainsaw::Ch4faHeadUpdaterBase {
public:
    class DropItemManager : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass11_0 {
        public:
            char pad_0[0x10];
            int32_t type; // 0x10
            char pad_14[0x4];
            chainsaw::CharacterContext* cc; // 0x18
            float lensq; // 0x20
        }; // Size: 0x24

        class __c__DisplayClass7_0 {
        public:
            char pad_0[0x10];
            int32_t type; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass8_0 {
        public:
            char pad_0[0x10];
            int32_t type; // 0x10
        }; // Size: 0x14

        chainsaw::Ch4faz0ParamUserData::ExtraDropItemData* _DropData_k__BackingField; // 0x10
    }; // Size: 0x18

    class ActionController : public chainsaw::AppObjectBase {
    public:
        class TargetRange__ {
        }; // Size: 0x0

        class TargetRange : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::Ch4faz0Context* _Context_k__BackingField; // 0x10
        chainsaw::Ch4faz0HeadUpdater* _HeadUpdater_k__BackingField; // 0x18
        chainsaw::CharacterContext* _TargetContext_k__BackingField; // 0x20
        chainsaw::character::ch4fa::FlagManager_1_chainsaw::character::ch4faz0::StatusFlags_* _FlagManager_k__BackingField; // 0x28
        chainsaw::Ch4faz0ParamUserData::BattleRange* _BattleRange; // 0x30
        int32_t _TargetRange; // 0x38
        float _TargetRangeUpdateTimer; // 0x3c
        System::Nullable_1_System::Boolean_ _CacheAttackPermit; // 0x40
        char pad_52[0x2];
        int32_t _IdleCount; // 0x54
    }; // Size: 0x58

    class AttackController : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch4faz0Context* _Context_k__BackingField; // 0x10
        chainsaw::Ch4faz0HeadUpdater* _HeadUpdater_k__BackingField; // 0x18
        chainsaw::Ch4faz0HeadUpdater::ActionController* _ActionController_k__BackingField; // 0x20
        chainsaw::PlayerBaseContext* _PlContext_k__BackingField; // 0x28
        chainsaw::Ch4faz0ParamUserData::BattleRange* _BattleRange; // 0x30
    }; // Size: 0x38

    chainsaw::Ch4faz0Context* _Context; // 0x550
    chainsaw::Ch4faz0BodyUpdater* _BodyUpdater; // 0x558
    chainsaw::character::ch4fa::FlagManager_1_chainsaw::character::ch4faz0::StatusFlags_* _FlagManager_k__BackingField; // 0x560
    chainsaw::Accessor_Ch4faBtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x568
    chainsaw::EnemyMoveUpdater* _MoveUpdater_k__BackingField; // 0x570
    chainsaw::Ch4faz0HeadUpdater::DropItemManager* _DropItemMgr_k__BackingField; // 0x578
    chainsaw::Ch4faz0HeadUpdater::AttackController* _AttackControl_k__BackingField; // 0x580
    bool _IsInitialize_k__BackingField; // 0x588
    bool _RequestHiding_k__BackingField; // 0x589
    bool _RequestEndHiding_k__BackingField; // 0x58a
    char pad_58b[0x1];
    uint32_t _HidingAction_k__BackingField; // 0x58c
    bool _Active_k__BackingField; // 0x590
    bool _RequestedActionConv; // 0x591
    char pad_592[0x2];
    float _AwayTargetWarpCoolTime; // 0x594
}; // Size: 0x598
#pragma pack(pop)
