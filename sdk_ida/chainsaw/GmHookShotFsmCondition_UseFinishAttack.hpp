#pragma once
#include ".\GmHookShotFsmCondition_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmCondition_UseFinishAttack : public chainsaw::GmHookShotFsmCondition_Base {
public:
    float ThreasholdDistance; // 0x48
}; // Size: 0x4c
#pragma pack(pop)
