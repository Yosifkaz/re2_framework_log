#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBodyDriver.hpp"
#include "character\ch1f8z0\CostumeUnit.hpp"
class chainsaw::Ch1f8z0HeadUpdater;
class chainsaw::Ch1f8z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class BodyCostumeUnit : public chainsaw::character::ch1f8z0::CostumeUnit {
    }; // Size: 0x28

    class RopeState__ {
    }; // Size: 0x0

    class RopeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1f8z0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch1f8z0BodyCostumeDriver::BodyCostumeUnit* _HeadUnit_k__BackingField; // 0x40
    chainsaw::Ch1f8z0BodyCostumeDriver::BodyCostumeUnit* _Eye0Unit_k__BackingField; // 0x48
    chainsaw::Ch1f8z0BodyCostumeDriver::BodyCostumeUnit* _Eye1Unit_k__BackingField; // 0x50
    chainsaw::Ch1f8z0BodyCostumeDriver::BodyCostumeUnit* _Eye2Unit_k__BackingField; // 0x58
    chainsaw::Ch1f8z0BodyCostumeDriver::BodyCostumeUnit* _Eye3Unit_k__BackingField; // 0x60
    chainsaw::Ch1f8z0BodyUpdater* _Body_k__BackingField; // 0x68
    chainsaw::Ch1f8z0HeadUpdater* __HeadUpdater_k__BackingField; // 0x70
    uint32_t __HeadEyeMaterialIndex_k__BackingField; // 0x78
    uint32_t __Paraml0Index_k__BackingField; // 0x7c
    uint32_t __Paraml1Index_k__BackingField; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
