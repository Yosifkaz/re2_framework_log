#pragma once
#include ".\CharacterBodyDriver.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class via::render::Mesh;
class chainsaw::Ch1f2z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _GameObject_k__BackingField; // 0x10
        via::render::Mesh* _Mesh_k__BackingField; // 0x18
        bool _IsReady_k__BackingField; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class BodyCostumeUnit : public chainsaw::Ch1f2z0BodyCostumeDriver::Unit {
    }; // Size: 0x28

    chainsaw::Ch1f2z0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch1f2z0BodyCostumeDriver::BodyCostumeUnit* _DeadBodyUnit_k__BackingField; // 0x40
    chainsaw::Ch1f2z0BodyUpdater* _Body_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
