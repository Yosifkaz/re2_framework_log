#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::DampingParam;
class via::physics::CapsuleShape;
class chainsaw::DampingFloat;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Retreat : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float Radius; // 0x30
    float ResetTime; // 0x34
    chainsaw::DampingParam* DampingParam; // 0x38
    float OriginRadius; // 0x40
    char pad_44[0x4];
    via::physics::CapsuleShape* PressCollidable; // 0x48
    chainsaw::DampingFloat* ResetDamp; // 0x50
    float Timer; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
