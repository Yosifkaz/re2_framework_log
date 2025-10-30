#pragma once
#include "..\via\vec3.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_Ch4_Escape : public chainsaw::GmHookShotFsmAction_Base {
public:
    via::vec3 _PlayerPos; // 0x40
    char pad_5c[0x4];
    via::vec3 _EnemyPos; // 0x60
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
