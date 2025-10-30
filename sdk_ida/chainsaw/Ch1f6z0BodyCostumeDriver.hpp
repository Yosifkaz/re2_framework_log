#pragma once
#include ".\CharacterBodyDriver.hpp"
class chainsaw::character::ch1f6z0::BodyCostumeUnit;
class chainsaw::character::ch1f6z0::WeakCostumeUnit;
class chainsaw::character::ch1f6z0::FaceCostumeUnit;
class chainsaw::character::ch1f6z0::ArmCostumeUnit__;
class chainsaw::character::ch1f6z0::WaterCostumeUnit;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::character::ch1f6z0::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::character::ch1f6z0::WeakCostumeUnit* _WeakUnit_k__BackingField; // 0x40
    chainsaw::character::ch1f6z0::ArmCostumeUnit__* _ArmUnits_k__BackingField; // 0x48
    chainsaw::character::ch1f6z0::WaterCostumeUnit* _WaterUnit_k__BackingField; // 0x50
    chainsaw::character::ch1f6z0::FaceCostumeUnit* _FaceUnit_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
