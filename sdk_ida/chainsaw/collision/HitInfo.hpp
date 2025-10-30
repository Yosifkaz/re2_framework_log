#pragma once
#include ".\ContactInfo.hpp"
class AttackData;
class chainsaw::collision::AttackUserData;
class chainsaw::collision::DamageUserData;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::collision::HitInfo : public chainsaw::collision::ContactInfo {
public:
    bool _IsActive_k__BackingField; // 0x60
    char pad_61[0x7];
    chainsaw::collision::AttackUserData* _AttackUserData_k__BackingField; // 0x68
    chainsaw::collision::DamageUserData* _DamageUserData_k__BackingField; // 0x70
    chainsaw::collision::AttackHitUserData::AttackData* _AttackData_k__BackingField; // 0x78
    chainsaw::HitController* _ChildHitController_k__BackingField; // 0x80
}; // Size: 0x88
#pragma pack(pop)
