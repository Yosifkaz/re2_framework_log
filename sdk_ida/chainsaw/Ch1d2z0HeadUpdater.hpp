#pragma once
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\vec3.hpp"
class chainsaw::Ch1d2z0MoveUpdater;
class chainsaw::Accessor_Ch1d2z0BtUserVariables;
class chainsaw::CharacterHeadActionDriver;
class AreaNode;
class chainsaw::EnemyHeadLoiteringDriver;
class chainsaw::character::ch1d2z0::Ch1d2z0RelocationSetting;
class System::Collections::Generic::HashSet_1_chainsaw::CharacterKindID_;
class System::Collections::Generic::List_1_chainsaw::CharacterArea::AreaNode_;
class chainsaw::PartnerBaseContext;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    chainsaw::Accessor_Ch1d2z0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x420
    chainsaw::CharacterHeadActionDriver* _ActionDriver_k__BackingField; // 0x428
    chainsaw::EnemyHeadLoiteringDriver* _LoiteringDriver_k__BackingField; // 0x430
    chainsaw::Ch1d2z0MoveUpdater* _MoveUpdater_k__BackingField; // 0x438
    chainsaw::CharacterArea::AreaNode* _EjectAreaNode_k__BackingField; // 0x440
    System::Collections::Generic::List_1_chainsaw::CharacterArea::AreaNode_* _EjectAreaNode_Add_k__BackingField; // 0x448
    chainsaw::character::ch1d2z0::Ch1d2z0RelocationSetting* _RelocationSetting_Add_k__BackingField; // 0x450
    System::Collections::Generic::HashSet_1_chainsaw::CharacterKindID_* _SightingCharacters_k__BackingField; // 0x458
    System::Nullable_1_System::Boolean_ _HasAttackPermit_k__BackingField; // 0x460
    char pad_472[0x2];
    System::Nullable_1_System::Single_ _CombatTimer_k__BackingField; // 0x474
    char pad_48c[0x4];
    via::vec3 _ForceMoveTargetPosition_k__BackingField; // 0x490
    char pad_4ac[0x4];
    chainsaw::Timer* _StepLRTimer_k__BackingField; // 0x4b0
    chainsaw::Timer* _Ch2a1z0KillTimer_k__BackingField; // 0x4b8
    chainsaw::Timer* _GroupInstructionTimer_k__BackingField; // 0x4c0
    char pad_4c8[0x8];
    via::vec3 _ActionPosition_k__BackingField; // 0x4d0
    char pad_4ec[0x4];
}; // Size: 0x4f0
#pragma pack(pop)
