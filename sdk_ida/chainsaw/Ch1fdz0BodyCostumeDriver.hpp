#pragma once
#include "character\ch1fdz0\CostumeUnit.hpp"
#include ".\CharacterBodyDriver.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1fdz0HeadUpdater;
class chainsaw::Ch1fdz0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1fdz0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class BodyCostumeUnit : public chainsaw::character::ch1fdz0::CostumeUnit {
    }; // Size: 0x28

    class RopeState__ {
    }; // Size: 0x0

    class RopeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1fdz0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch1fdz0BodyCostumeDriver::BodyCostumeUnit* _HeadUnit_k__BackingField; // 0x40
    chainsaw::Ch1fdz0BodyUpdater* _Body_k__BackingField; // 0x48
    chainsaw::Ch1fdz0HeadUpdater* __HeadUpdater_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
