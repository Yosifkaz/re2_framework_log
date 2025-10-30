#pragma once
#include ".\GmHookShotFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_setHookShotState : public chainsaw::GmHookShotFsmAction_Base {
public:
    bool _HookShotState; // 0x40
}; // Size: 0x41
#pragma pack(pop)
