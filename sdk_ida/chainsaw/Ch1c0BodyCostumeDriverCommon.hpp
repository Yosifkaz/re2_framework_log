#pragma once
#include ".\CharacterBodyDriver.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::HitController;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::Ch1c0BodyCostumeDriverCommon::Unit_;
class via::render::Mesh;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1c0BodyCostumeDriverCommon : public chainsaw::CharacterBodyDriver {
public:
    class Unit : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _GameObject_k__BackingField; // 0x10
        via::render::Mesh* _Mesh_k__BackingField; // 0x18
        via::motion::Motion* _Motion_k__BackingField; // 0x20
        chainsaw::HitController* _HitController_k__BackingField; // 0x28
    }; // Size: 0x30

    class Unit__ {
    }; // Size: 0x0

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        via::GameObject* ret; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::Ch1c0BodyCostumeDriverCommon::Unit_* Units; // 0x38
    chainsaw::Ch1c0BodyCostumeDriverCommon::Unit* _BodyUnit; // 0x40
    chainsaw::Ch1c0BodyCostumeDriverCommon::Unit* _HeadUnit; // 0x48
    chainsaw::Ch1c0BodyCostumeDriverCommon::Unit* _JacketUnit; // 0x50
    chainsaw::Ch1c0BodyCostumeDriverCommon::Unit* _Jacket2Unit; // 0x58
    chainsaw::Ch1c0BodyCostumeDriverCommon::Unit* _PantsUnit; // 0x60
    chainsaw::Ch1c0BodyCostumeDriverCommon::Unit* _Props1Unit; // 0x68
    chainsaw::Ch1c0BodyCostumeDriverCommon::Unit* _Props2Unit; // 0x70
    chainsaw::Ch1c0BodyCostumeDriverCommon::Unit* _Props3Unit; // 0x78
}; // Size: 0x80
#pragma pack(pop)
