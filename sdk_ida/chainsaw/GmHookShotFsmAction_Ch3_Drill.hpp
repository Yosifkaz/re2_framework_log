#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_Ch3_Drill : public chainsaw::GmHookShotFsmAction_Base {
public:
    via::vec3 _PlayerPos; // 0x40
    char pad_5c[0x14];
}; // Size: 0x70
#pragma pack(pop)
