#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ItemModelMeshController.hpp"
class via::GameObject;
class via::Joint;
class System::Int32__;
class chainsaw::ItemModelAabbAccessor;
class via::render::Mesh;
class chainsaw::GuiItemModelEffectController;
#pragma pack(push, 1)
class chainsaw::KeyTreasureItemMeshController : public chainsaw::ItemModelMeshController {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _Position; // 0x10
        char pad_14[0xc];
        via::vec3 _Scale; // 0x20
        char pad_3c[0x10];
    }; // Size: 0x4c

    class Setting__ {
    }; // Size: 0x0

    class AppJoint : public chainsaw::AppObjectBase {
    public:
        int32_t _JointKind_k__BackingField; // 0x10
        char pad_14[0x4];
        via::Joint* _Joint; // 0x18
        via::GameObject* _OwnerObject; // 0x20
    }; // Size: 0x28

    class AppJoint__ {
    }; // Size: 0x0

    chainsaw::KeyTreasureItemMeshController::Setting__* _Settings; // 0xd0
    System::Int32__* _DefaultEnableParts; // 0xd8
    bool _IsManualScaleSetting; // 0xe0
    char pad_e1[0xf];
    via::vec3 _MinScale; // 0xf0
    char pad_10c[0x4];
    chainsaw::ItemModelAabbAccessor* _AabbAccessor_k__BackingField; // 0x110
    via::render::Mesh* _ItemMesh; // 0x118
    chainsaw::GuiItemModelEffectController* _EffectController; // 0x120
    chainsaw::KeyTreasureItemMeshController::AppJoint__* _PartsJoints; // 0x128
}; // Size: 0x130
#pragma pack(pop)
