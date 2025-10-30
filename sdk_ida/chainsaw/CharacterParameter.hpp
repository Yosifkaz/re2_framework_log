#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::IReadOnlyDictionary_2_System::UInt32_chainsaw::character::ActionGroupTableUs10785859184506882205;
class chainsaw::CharacterDamageRateUserData;
class chainsaw::character::MergedActionUserData;
class chainsaw::CharacterBreakPartsUserData;
class chainsaw::Configuration__;
class chainsaw::LODControlUserData;
class System::Collections::Generic::IReadOnlyDictionary_2_System::UInt32_chainsaw::character::ActionGroup_;
class BreakResistReactionInfo;
class ParryReactionInfo;
#pragma pack(push, 1)
class chainsaw::CharacterParameter : public chainsaw::AppBehaviorBase {
public:
    chainsaw::character::MergedActionUserData* _MergedActionUserData; // 0x50
    chainsaw::CharacterDamageRateUserData* _DamageRateUserData; // 0x58
    chainsaw::CharacterBreakPartsUserData* _BreakPartsUserData; // 0x60
    chainsaw::CharacterBreakPartsUserData* _UseBreakPartsUserData_k__BackingField; // 0x68
    chainsaw::LODControlUserData* _LODControlUserData; // 0x70
    chainsaw::LODControlUserData* _CpuLODControlUserData; // 0x78
    chainsaw::Configuration__* _Configurations; // 0x80
    System::Collections::Generic::IReadOnlyDictionary_2_System::UInt32_chainsaw::character::ActionGroup_* _ActionGroups; // 0x88
    System::Collections::Generic::IReadOnlyDictionary_2_System::UInt32_chainsaw::character::ActionGroupTableUs10785859184506882205* _ActionGroupTable; // 0x90
    chainsaw::CharacterDamageReactionUserdata::BreakResistReactionInfo* _BreakResistReaction_k__BackingField; // 0x98
    chainsaw::CharacterDamageReactionUserdata::ParryReactionInfo* _ParryReaction_k__BackingField; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
