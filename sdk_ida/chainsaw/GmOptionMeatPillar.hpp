#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOption.hpp"
class chainsaw::CharacterKindID__;
#pragma pack(push, 1)
class chainsaw::GmOptionMeatPillar : public chainsaw::GmOption {
public:
    int32_t _MaxHitPoint; // 0x50
    float _DecayDamage; // 0x54
    bool _UseAttackFilter; // 0x58
    char pad_59[0x7];
    chainsaw::CharacterKindID__* _AttackFilter; // 0x60
    float _RemoveWallUnseenTime; // 0x68
    char pad_6c[0x4];
    via::vec3 _RemoveWallUnseenEndPoint; // 0x70
}; // Size: 0x8c
#pragma pack(pop)
