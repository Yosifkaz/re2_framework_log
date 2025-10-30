#pragma once
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class chainsaw::GimmickContext;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::Ch4fez0HookShotRegister : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ContextID* _HookShotA; // 0x50
    chainsaw::ContextID* _HookShotB; // 0x58
    via::GameObject* ObjectA; // 0x60
    via::GameObject* ObjectB; // 0x68
    chainsaw::GimmickContext* ContextA; // 0x70
    chainsaw::GimmickContext* ContextB; // 0x78
    bool Registered; // 0x80
    char pad_81[0x7];
}; // Size: 0x88
#pragma pack(pop)
