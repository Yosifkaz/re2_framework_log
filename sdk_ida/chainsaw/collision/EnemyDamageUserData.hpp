#pragma once
#include ".\DamageUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::EnemyDamageUserData : public chainsaw::collision::DamageUserData {
public:
    bool IsArmored; // 0xb4
}; // Size: 0xb5
#pragma pack(pop)
