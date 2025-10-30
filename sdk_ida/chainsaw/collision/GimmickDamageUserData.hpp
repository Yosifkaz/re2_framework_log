#pragma once
#include ".\DamageUserData.hpp"
#pragma pack(push, 1)
class chainsaw::collision::GimmickDamageUserData : public chainsaw::collision::DamageUserData {
public:
    bool _IsNotNotifyToAttack; // 0xb4
}; // Size: 0xb5
#pragma pack(pop)
