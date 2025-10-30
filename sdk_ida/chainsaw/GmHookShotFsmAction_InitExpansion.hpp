#pragma once
#include "..\via\vec3.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_InitExpansion : public chainsaw::GmHookShotFsmAction_Base {
public:
    via::vec3 _MovePosition; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
