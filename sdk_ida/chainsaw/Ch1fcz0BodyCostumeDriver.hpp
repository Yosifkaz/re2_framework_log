#pragma once
#include ".\CharacterBodyDriver.hpp"
#include "character\ch1fcz0\CostumeUnit.hpp"
class chainsaw::Ch1fcz0HeadUpdater;
class chainsaw::Ch1fcz0BodyUpdater;
class chainsaw::Ch1fcz0_Core;
#pragma pack(push, 1)
class chainsaw::Ch1fcz0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class BodyCostumeUnit : public chainsaw::character::ch1fcz0::CostumeUnit {
    }; // Size: 0x28

    chainsaw::Ch1fcz0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch1fcz0BodyCostumeDriver::BodyCostumeUnit* _HeadUnit_k__BackingField; // 0x40
    chainsaw::Ch1fcz0BodyCostumeDriver::BodyCostumeUnit* _CoreUnit_k__BackingField; // 0x48
    chainsaw::Ch1fcz0BodyUpdater* _Body_k__BackingField; // 0x50
    chainsaw::Ch1fcz0HeadUpdater* __HeadUpdater_k__BackingField; // 0x58
    chainsaw::Ch1fcz0_Core* __Core_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
