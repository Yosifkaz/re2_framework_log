#pragma once
#include ".\CharacterBodyDriver.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch4fbz0BodyUpdater;
class via::GameObject;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::Ch4fbz0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _GameObject_k__BackingField; // 0x10
        via::render::Mesh* _Mesh_k__BackingField; // 0x18
        bool _IsReady_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class BodyCostumeUnit : public chainsaw::Ch4fbz0BodyCostumeDriver::Unit {
    }; // Size: 0x28

    chainsaw::Ch4fbz0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch4fbz0BodyCostumeDriver::BodyCostumeUnit* _SecondBodyUnit_k__BackingField; // 0x40
    chainsaw::Ch4fbz0BodyCostumeDriver::BodyCostumeUnit* _SecondBodyStomachUnit_k__BackingField; // 0x48
    chainsaw::Ch4fbz0BodyCostumeDriver::BodyCostumeUnit* _SecondBodyTailUnit_k__BackingField; // 0x50
    chainsaw::Ch4fbz0BodyUpdater* _Body_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
