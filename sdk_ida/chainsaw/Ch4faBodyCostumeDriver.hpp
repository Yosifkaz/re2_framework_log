#pragma once
#include ".\CharacterBodyDriver.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch4faBodyUpdaterBase;
class via::GameObject;
class via::render::Mesh;
class via::motion::Chain;
#pragma pack(push, 1)
class chainsaw::Ch4faBodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _GameObject_k__BackingField; // 0x10
        via::render::Mesh* _Mesh_k__BackingField; // 0x18
        bool _IsReady_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class BodyCostumeUnit : public chainsaw::Ch4faBodyCostumeDriver::Unit {
    }; // Size: 0x28

    chainsaw::Ch4faBodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch4faBodyCostumeDriver::BodyCostumeUnit* _SpearUnit_k__BackingField; // 0x40
    chainsaw::Ch4faBodyUpdaterBase* _Body_k__BackingField; // 0x48
    via::motion::Chain* _Chain_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
