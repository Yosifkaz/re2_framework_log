#pragma once
#include ".\CharacterBodyDriver.hpp"
#include "character\ch1d0z0\CostumeUnit.hpp"
class chainsaw::Ch1d0z0BodyUpdater;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1d0z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class BodyCostumeUnit : public chainsaw::character::ch1d0z0::CostumeUnit {
    }; // Size: 0x28

    chainsaw::Ch1d0z0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch1d0z0BodyUpdater* _Body_k__BackingField; // 0x40
    via::GameObject* _Sm69_005_Object; // 0x48
}; // Size: 0x50
#pragma pack(pop)
