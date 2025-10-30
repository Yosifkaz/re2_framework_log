#pragma once
#include ".\GmHookShotFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_WallHitCameraControl : public chainsaw::GmHookShotFsmAction_Base {
public:
    float _Time; // 0x40
    float _AngY; // 0x44
    float _CheckDistance; // 0x48
}; // Size: 0x4c
#pragma pack(pop)
