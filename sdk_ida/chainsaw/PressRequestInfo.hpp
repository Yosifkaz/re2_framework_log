#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\physics\ContactPoint.hpp"
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::PressRequestInfo : public chainsaw::AppObjectBase {
public:
    chainsaw::HitController* _Owner_k__BackingField; // 0x10
    chainsaw::HitController* _Target_k__BackingField; // 0x18
    via::physics::ContactPoint _ContactPoint_k__BackingField; // 0x20
}; // Size: 0x70
#pragma pack(pop)
