#pragma once
#include "..\System\Enum.hpp"
#include "character\ch4fez0\CostumeUnit.hpp"
#include ".\CharacterBodyDriver.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch4fez0StrongTentacle;
class via::render::Mesh;
class MaterialParamData__;
class chainsaw::Ch4fez0Face;
class chainsaw::Ch4fez0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class BodyCostumeUnit : public chainsaw::character::ch4fez0::CostumeUnit {
    }; // Size: 0x40

    class LegCostumeUnit : public chainsaw::character::ch4fez0::CostumeUnit {
    public:
        chainsaw::character::ch4fez0::CostumeUnit::MaterialParamData__* Materials; // 0x40
    }; // Size: 0x48

    class WeakCostumeUnit : public chainsaw::character::ch4fez0::CostumeUnit {
    public:
        class Status__ {
        }; // Size: 0x0

        class Status : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t Current; // 0x40
    }; // Size: 0x44

    class MaterialControl : public chainsaw::AppObjectBase {
    public:
        via::render::Mesh* Mesh; // 0x10
        uint32_t MaterialIndex; // 0x18
        uint32_t VariableIndex; // 0x1c
    }; // Size: 0x20

    class RopeState__ {
    }; // Size: 0x0

    class RopeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch4fez0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch4fez0BodyCostumeDriver::BodyCostumeUnit* _TentacleArmUnit_k__BackingField; // 0x40
    chainsaw::Ch4fez0BodyCostumeDriver::LegCostumeUnit* _TentacleLegUnit_k__BackingField; // 0x48
    chainsaw::Ch4fez0BodyCostumeDriver::BodyCostumeUnit* _CaneUnit_k__BackingField; // 0x50
    chainsaw::Ch4fez0BodyCostumeDriver::BodyCostumeUnit* _HeadUnit_k__BackingField; // 0x58
    chainsaw::Ch4fez0BodyCostumeDriver::WeakCostumeUnit* _HeadWeakUnit_k__BackingField; // 0x60
    chainsaw::Ch4fez0BodyCostumeDriver::BodyCostumeUnit* _HeadParasiteUnit_k__BackingField; // 0x68
    chainsaw::Ch4fez0BodyCostumeDriver::BodyCostumeUnit* _StrongTentacleUnit_k__BackingField; // 0x70
    chainsaw::Ch4fez0Face* _Face_k__BackingField; // 0x78
    chainsaw::Ch4fez0StrongTentacle* _StrongTentacle_k__BackingField; // 0x80
    chainsaw::Ch4fez0BodyUpdater* _Body_k__BackingField; // 0x88
    chainsaw::Ch4fez0BodyCostumeDriver::MaterialControl* TentacleLBeatAnimIntensity; // 0x90
    chainsaw::Ch4fez0BodyCostumeDriver::MaterialControl* TentacleLWindIntensity; // 0x98
    chainsaw::Ch4fez0BodyCostumeDriver::MaterialControl* TentacleRBeatAnimIntensity; // 0xa0
    chainsaw::Ch4fez0BodyCostumeDriver::MaterialControl* TentacleRWindIntensity; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
