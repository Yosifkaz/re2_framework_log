#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class chainsaw::CharacterPushBackReactionRestictData;
class chainsaw::NameHash;
class System::Collections::Generic::IReadOnlyDictionary_2_chainsaw::character::AttackType_chainsaw::CharacterDam11534867561756105538;
class System::Single__;
class System::Collections::Generic::List_1_chainsaw::CharacterDamageReactionUserdata::Reaction_;
#pragma pack(push, 1)
class chainsaw::CharacterDamageReactionUserdata : public chainsaw::AppUserdataBase {
public:
    class Reaction : public via::clr::ManagedObject {
    public:
        int32_t _AttackType; // 0x10
        char pad_14[0x4];
        chainsaw::NameHash* _HeavyActionNameHash_k__BackingField; // 0x18
        chainsaw::NameHash* _MidleActionNameHash_k__BackingField; // 0x20
        chainsaw::NameHash* _LightActionNameHash_k__BackingField; // 0x28
        uint32_t _HeavyActionHash; // 0x30
        uint32_t _MidleActionHash; // 0x34
        uint32_t _LightActionHash; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class Reaction__ {
    }; // Size: 0x0

    class BreakResistReactionInfo : public via::clr::ManagedObject {
    public:
        uint32_t _WinceActionHash; // 0x10
        uint32_t _NormallyStoppingActionHash; // 0x14
        uint32_t _CompletelyStoppingActionHash; // 0x18
        char pad_1c[0x4];
        System::Single__* _CompletelyStoppingPercentage; // 0x20
    }; // Size: 0x28

    class ParryReactionInfo : public via::clr::ManagedObject {
    public:
        uint32_t _CriticalActionHash; // 0x10
        uint32_t _NormalActionHash; // 0x14
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::CharacterDamageReactionUserdata::Reaction_* _Reactions; // 0x20
    chainsaw::CharacterDamageReactionUserdata::BreakResistReactionInfo* _BreakResistReactionData; // 0x28
    chainsaw::CharacterDamageReactionUserdata::ParryReactionInfo* _ParryReactionData; // 0x30
    System::Collections::Generic::IReadOnlyDictionary_2_chainsaw::character::AttackType_chainsaw::CharacterDam11534867561756105538* _DamageReactions_k__BackingField; // 0x38
    chainsaw::CharacterPushBackReactionRestictData* _PushBackReactionUserData; // 0x40
}; // Size: 0x48
#pragma pack(pop)
