#pragma once
#include ".\AppUserdataBase.hpp"
class HeadRotationParam;
class ScaffoldMoveParam;
class FireBlessAttackParam;
class FireBlessMoveParam;
#pragma pack(push, 1)
class chainsaw::GmStatueOfRamonUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::GmStatueOfRamonDefinition::ScaffoldMoveParam* _StartUp1Param; // 0x20
    chainsaw::GmStatueOfRamonDefinition::HeadRotationParam* _HeadRotate1Param; // 0x28
    chainsaw::GmStatueOfRamonDefinition::FireBlessMoveParam* _FireBless1Param; // 0x30
    chainsaw::GmStatueOfRamonDefinition::FireBlessAttackParam* _FireAttack1Param; // 0x38
    chainsaw::GmStatueOfRamonDefinition::ScaffoldMoveParam* _StartUp2Param; // 0x40
    chainsaw::GmStatueOfRamonDefinition::HeadRotationParam* _HeadRotate2Param; // 0x48
    chainsaw::GmStatueOfRamonDefinition::FireBlessMoveParam* _FireBless2Param; // 0x50
    chainsaw::GmStatueOfRamonDefinition::FireBlessAttackParam* _FireAttack2Param; // 0x58
    chainsaw::GmStatueOfRamonDefinition::ScaffoldMoveParam* _HeadBrokenMoveParam; // 0x60
}; // Size: 0x68
#pragma pack(pop)
