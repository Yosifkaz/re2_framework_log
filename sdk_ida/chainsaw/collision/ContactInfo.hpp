#pragma once
#include "..\..\via\vec3.hpp"
#include "..\AppObjectBase.hpp"
class via::GameObject;
class via::physics::Collidable;
#pragma pack(push, 1)
class chainsaw::collision::ContactInfo : public chainsaw::AppObjectBase {
public:
    via::vec3 _Position_k__BackingField; // 0x10
    char pad_2c[0x4];
    float _ContactPointDistance_k__BackingField; // 0x30
    float _Distance_k__BackingField; // 0x34
    via::physics::Collidable* _AttackCollidable_k__BackingField; // 0x38
    via::physics::Collidable* _DamageCollidable_k__BackingField; // 0x40
    via::GameObject* _AttackGameObject_k__BackingField; // 0x48
    via::GameObject* _DamageGameObject_k__BackingField; // 0x50
    char pad_58[0x8];
}; // Size: 0x60
#pragma pack(pop)
