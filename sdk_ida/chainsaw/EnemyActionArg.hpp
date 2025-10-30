#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class chainsaw::Timer;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::EnemyHeadUpdater;
class chainsaw::character::ActionGroup_Random;
#pragma pack(push, 1)
class chainsaw::EnemyActionArg : public chainsaw::AppObjectBase {
public:
    class LimitedRelotteryActionInfo : public via::clr::ManagedObject {
    public:
        chainsaw::Timer* _Time_k__BackingField; // 0x10
        uint32_t _Group_k__BackingField; // 0x18
        uint32_t _Action_k__BackingField; // 0x1c
    }; // Size: 0x20

    via::GameObject* _OwnerGameObject_k__BackingField; // 0x10
    chainsaw::EnemyHeadUpdater* _Updater_k__BackingField; // 0x18
    uint32_t _SelectedActionGroup_k__BackingField; // 0x20
    uint32_t _SelectedAction_k__BackingField; // 0x24
    System::Collections::Generic::HashSet_1_System::UInt32_* _EntryActions_k__BackingField; // 0x28
    bool _IsEnd_k__BackingField; // 0x30
    bool _IsWaiting_k__BackingField; // 0x31
    char pad_32[0x6];
    chainsaw::Timer* _WaitTimer_k__BackingField; // 0x38
    chainsaw::EnemyActionArg::LimitedRelotteryActionInfo* _PresetLimitedRelotteryAction_k__BackingField; // 0x40
    chainsaw::EnemyActionArg::LimitedRelotteryActionInfo* _LimitedRelotteryAction_k__BackingField; // 0x48
    chainsaw::character::ActionGroup_Random* _PresetRandomParam_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
