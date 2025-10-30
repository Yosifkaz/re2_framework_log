#pragma once
#include "..\System\ValueTuple_2_chainsaw\character\BodyParts_chainsaw\character\BodyPartsSide_.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterHeadDriver.hpp"
class System::Collections::Generic::Dictionary_2_via::Uint3_via::effect::script::CreatedEffectContainer_;
class chainsaw::Timer;
class System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::character::BodyParts_chainsaw::characte7820232919522608080;
class System::Action_2_chainsaw::EnemyHeadFlamingDriver::BurnState_chainsaw::EnemyHeadFlamingDriver::BurnState_14695981039346656037;
#pragma pack(push, 1)
class chainsaw::EnemyHeadFlamingDriver : public chainsaw::CharacterHeadDriver {
public:
    class AttackKeyNameHash__ {
    }; // Size: 0x0

    class BurnState__ {
    }; // Size: 0x0

    class BurnState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AttackKeyNameHash : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _State_k__BackingField; // 0x38
    float _BurnLevel_k__BackingField; // 0x3c
    bool _IsRoasting_k__BackingField; // 0x40
    char pad_41[0x3];
    float _RoastPower_k__BackingField; // 0x44
    chainsaw::Timer* _SubsideTimer_k__BackingField; // 0x48
    chainsaw::Timer* _SlipDamageTimer_k__BackingField; // 0x50
    System::Collections::Generic::Dictionary_2_via::Uint3_via::effect::script::CreatedEffectContainer_* BurnEffectList; // 0x58
    System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::character::BodyParts_chainsaw::characte7820232919522608080* RequestPartsCache; // 0x60
    bool _IsPlaingRoastingMotion_k__BackingField; // 0x68
    char pad_69[0x7];
    System::Action_2_chainsaw::EnemyHeadFlamingDriver::BurnState_chainsaw::EnemyHeadFlamingDriver::BurnState_14695981039346656037* _OnChangeBurnState_k__BackingField; // 0x70
    float ExternalFirePower; // 0x78
    float ExternalFireInterval; // 0x7c
    System::ValueTuple_2_chainsaw::character::BodyParts_chainsaw::character::BodyPartsSide_ TargetBodyParts; // 0x80
}; // Size: 0x98
#pragma pack(pop)
