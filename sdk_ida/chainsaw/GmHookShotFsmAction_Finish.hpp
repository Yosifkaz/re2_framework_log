#pragma once
#include ".\GmHookShotFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_Finish : public chainsaw::GmHookShotFsmAction_Base {
public:
    float _IgnoreAngle; // 0x40
    float _Time; // 0x44
}; // Size: 0x48
#pragma pack(pop)
