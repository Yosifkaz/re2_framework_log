#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Color.hpp"
#include "..\via\effect\script\EPVDataElement.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_via::effect::script::EffectCustomExternParameter_;
#pragma pack(push, 1)
class chainsaw::EPVExpertDamageEffectElement : public via::effect::script::EPVDataElement {
public:
    class TargetCategory__ {
    }; // Size: 0x0

    class TargetCategory : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TargetType; // 0x50
    int32_t _WeaponID; // 0x54
    int32_t _WeaponType; // 0x58
    int32_t _CharacterKindID; // 0x5c
    int32_t _AttackType; // 0x60
    bool _IsHitBodyParts; // 0x64
    char pad_65[0x3];
    int32_t _HitBodyParts; // 0x68
    bool _IsArmored; // 0x6c
    bool _UseAttackPower; // 0x6d
    char pad_6e[0x2];
    int32_t _AttackPower; // 0x70
    bool _IsEmitFromAttacker; // 0x74
    char pad_75[0x3];
    int32_t _DirectionTypeZ; // 0x78
    float _EmitOffset; // 0x7c
    bool _IsFollowJoint; // 0x80
    bool _LookAtCamera; // 0x81
    bool _SeparateParentScale; // 0x82
    char pad_83[0xd];
    via::vec3 _Scale; // 0x90
    int32_t _BloodDecalOrderIndex; // 0xac
    float _BloodDecalDistance; // 0xb0
    int32_t _WallBloodDecalOrderIndex; // 0xb4
    float _WallBloodDecalDistance; // 0xb8
    bool _IsEmitWaterArea; // 0xbc
    bool _IsSpecialDecal; // 0xbd
    bool _ColorParamEnable; // 0xbe
    char pad_bf[0x1];
    via::Color _ColorParam; // 0xc0
}; // Size: 0xd4
#pragma pack(pop)
