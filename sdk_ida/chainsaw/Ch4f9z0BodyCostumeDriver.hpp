#pragma once
#include "character\ch4f9z0\CostumeUnit.hpp"
#include ".\CharacterBodyDriver.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class chainsaw::Ch4f9z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class BodyCostumeUnit : public chainsaw::character::ch4f9z0::CostumeUnit {
    }; // Size: 0x28

    class WeakPointAppearMaterial : public via::clr::ManagedObject {
    }; // Size: 0x10

    chainsaw::Ch4f9z0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch4f9z0BodyUpdater* _Body_k__BackingField; // 0x40
    via::GameObject* _Sm69_005_Object; // 0x48
}; // Size: 0x50
#pragma pack(pop)
