#pragma once
#include "..\..\..\vec3.hpp"
#include "..\..\..\clr\ManagedObject.hpp"
class via::physics::Collidable;
class via::GameObject;
#pragma pack(push, 1)
class via::effect::script::Collision::ContactInfo : public via::clr::ManagedObject {
public:
    via::vec3 _Position_k__BackingField; // 0x10
    char pad_2c[0x4];
    float _Distance_k__BackingField; // 0x30
    char pad_34[0x4];
    via::physics::Collidable* _AttackCollidable_k__BackingField; // 0x38
    via::physics::Collidable* _DamageCollidable_k__BackingField; // 0x40
    via::GameObject* _AttackGameObject_k__BackingField; // 0x48
    via::GameObject* _DamageGameObject_k__BackingField; // 0x50
    via::GameObject* _StampGameObject_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
