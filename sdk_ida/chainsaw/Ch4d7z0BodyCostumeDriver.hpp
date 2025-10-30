#pragma once
#include "character\ch4d7z0\CostumeUnit.hpp"
#include ".\CharacterBodyDriver.hpp"
class chainsaw::Ch4d7z0BodyUpdater;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch4d7z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class BodyCostumeUnit : public chainsaw::character::ch4d7z0::CostumeUnit {
    }; // Size: 0x28

    chainsaw::Ch4d7z0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch4d7z0BodyUpdater* _Body_k__BackingField; // 0x40
    via::GameObject* _Sm69_005_Object; // 0x48
}; // Size: 0x50
#pragma pack(pop)
