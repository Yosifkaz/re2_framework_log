#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\CharacterHeadActionDriver.hpp"
class System::Action_1_System::UInt32_;
class chainsaw::EnemyHeadUpdater;
class chainsaw::EnemyBodyUpdater;
class System::Action_2_System::UInt32_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::EnemyHeadActionDriver : public chainsaw::CharacterHeadActionDriver {
public:
    chainsaw::EnemyHeadUpdater* _Head_k__BackingField; // 0x98
    chainsaw::EnemyBodyUpdater* _Body_k__BackingField; // 0xa0
    System::Action_2_System::UInt32_System::UInt32_* OnApplyAction; // 0xa8
    System::Action_1_System::UInt32_* OnApplyActionEnd; // 0xb0
    bool _IsActionAttackHit_k__BackingField; // 0xb8
    bool _IsActionAttackHitPl_k__BackingField; // 0xb9
    char pad_ba[0x2];
    System::Nullable_1_System::Single_ _AttackHitPlIntervalTime_k__BackingField; // 0xbc
}; // Size: 0xd4
#pragma pack(pop)
