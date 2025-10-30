#pragma once
#include ".\GmHookShotFsmAction_Base.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_HookShotRotation : public chainsaw::GmHookShotFsmAction_Base {
public:
    bool Reverse; // 0x40
    char pad_41[0x3];
    float DelayTime; // 0x44
    float RotTime; // 0x48
    char pad_4c[0x4];
    via::GameObject* TargetObject; // 0x50
    float DelayTimer; // 0x58
    bool Executed; // 0x5c
    char pad_5d[0x3];
}; // Size: 0x60
#pragma pack(pop)
