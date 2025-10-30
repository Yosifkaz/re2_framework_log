#pragma once
#include "..\via\vec3.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
class chainsaw::CharacterControllerSupporter;
class via::physics::Collidable;
class chainsaw::PlayerEquipment;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_CharacterControllerHold : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::NameHash* _Key; // 0x30
    chainsaw::NameHash* _ScopeKey; // 0x38
    uint32_t _Priority; // 0x40
    bool _Immediate; // 0x44
    char pad_45[0x3];
    float ScopePressRadius; // 0x48
    char pad_4c[0x4];
    via::vec3 ScopePressOffset1; // 0x50
    char pad_6c[0x4];
    chainsaw::CharacterControllerSupporter* _CharacterControllerSupporter_k__BackingField; // 0x70
    chainsaw::PlayerEquipment* _Equipment; // 0x78
    via::physics::Collidable* _Collidable; // 0x80
    bool _IsScope; // 0x88
    char pad_89[0x3];
    float _PressOriginRadius; // 0x8c
    via::vec3 _PressOriginPoint0; // 0x90
    char pad_ac[0x10];
}; // Size: 0xbc
#pragma pack(pop)
