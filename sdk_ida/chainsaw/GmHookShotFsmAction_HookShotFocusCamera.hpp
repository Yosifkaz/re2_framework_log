#pragma once
#include ".\GmHookShotFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_HookShotFocusCamera : public chainsaw::GmHookShotFsmAction_Base {
public:
    float Time; // 0x40
    float Offset; // 0x44
}; // Size: 0x48
#pragma pack(pop)
