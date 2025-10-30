#pragma once
#include ".\CharacterBodyDriver.hpp"
#include "character\ch1f7z0\CostumeUnit.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1f7z0Context;
class chainsaw::Ch1f7z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class BodyCostumeUnit : public chainsaw::character::ch1f7z0::CostumeUnit {
    }; // Size: 0x80

    class BodyMeshPartsIndex__ {
    }; // Size: 0x0

    class BodyMeshPartsIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1f7z0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch1f7z0BodyCostumeDriver::BodyCostumeUnit* _HeadUnit_k__BackingField; // 0x40
    chainsaw::Ch1f7z0BodyUpdater* _Body_k__BackingField; // 0x48
    chainsaw::Ch1f7z0Context* __Context_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
