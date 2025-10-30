#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::CharacterDamageInfo : public chainsaw::AppObjectBase {
public:
    int32_t _Damage_k__BackingField; // 0x10
    float _Wince_k__BackingField; // 0x14
    float _Break_k__BackingField; // 0x18
    bool _IsKill_k__BackingField; // 0x1c
    char pad_1d[0x3];
    uint32_t _Frame_k__BackingField; // 0x20
    int32_t _PartsCategory_k__BackingField; // 0x24
    int32_t _Parts_k__BackingField; // 0x28
    int32_t _PartsSide_k__BackingField; // 0x2c
    via::vec3 _DamagePos_k__BackingField; // 0x30
    char pad_4c[0x4];
    via::vec3 _DamageVecXZ_k__BackingField; // 0x50
    char pad_6c[0x4];
    via::vec3 _AttackGameObjectPos_k__BackingField; // 0x70
    int32_t _WeaponID_k__BackingField; // 0x8c
}; // Size: 0x90
#pragma pack(pop)
