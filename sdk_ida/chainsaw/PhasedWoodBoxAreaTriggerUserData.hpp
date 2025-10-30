#pragma once
#include "..\via\physics\RequestSetColliderUserData.hpp"
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::PhasedWoodBoxAreaTriggerUserData : public via::physics::RequestSetColliderUserData {
public:
    int32_t Targets; // 0xa0
    char pad_a4[0x4];
    chainsaw::ContextID__* TargetContexts; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
