#pragma once
#include ".\CharacterBodyDriver.hpp"
class chainsaw::character::ch1d2z0::TentacleCostumeUnit;
class chainsaw::Ch1d2z0Context;
class chainsaw::character::ch1d2z0::BodyCostumeUnit;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    chainsaw::Ch1d2z0Context* _Context_k__BackingField; // 0x38
    chainsaw::character::ch1d2z0::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x40
    chainsaw::character::ch1d2z0::TentacleCostumeUnit* _TentacleUnit_k__BackingField; // 0x48
    float _DeadRate_k__BackingField; // 0x50
    int32_t _TentacleState_k__BackingField; // 0x54
}; // Size: 0x58
#pragma pack(pop)
