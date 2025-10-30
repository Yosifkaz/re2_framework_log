#pragma once
#include ".\NpcActionOrderBase.hpp"
class via::Joint;
class via::GameObject;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::NpcActionOrderAttack : public chainsaw::NpcActionOrderBase {
public:
    via::GameObject* _TargetObject; // 0x30
    chainsaw::CharacterContext* _TargetContext; // 0x38
    via::Joint* _TargetJoint; // 0x40
    int32_t _WeaponID; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
