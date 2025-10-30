#pragma once
#include ".\GimmickActorPlayerUpdater.hpp"
class DamageInfo;
class System::Object;
class chainsaw::GimmickActorCha0ActionController;
class chainsaw::GimmickActorCha0Updater;
class via::render::Mesh;
class via::GameObject;
class via::render::MeshResourceHolder;
class via::render::MeshMaterialResourceHolder;
class via::render::Strands;
class chainsaw::StrandsController;
class via::render::StrandsResourceHolder;
class via::render::StrandsBindingResourceHolder;
#pragma pack(push, 1)
class chainsaw::GimmickActorCha0Updater : public chainsaw::GimmickActorPlayerUpdater {
public:
    class __c__DisplayClass36_0 {
    public:
        char pad_0[0x10];
        chainsaw::GimmickActorCha0Updater* __4__this; // 0x10
        chainsaw::HitController::DamageInfo* info; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        chainsaw::GimmickActorCha0Updater* __4__this; // 0x10
        int32_t id; // 0x18
    }; // Size: 0x1c

    chainsaw::GimmickActorCha0ActionController* _ActionCtrl_k__BackingField; // 0x168
    uint32_t CostumePresetID; // 0x170
    uint32_t PresetID; // 0x174
    int32_t AccessoryID; // 0x178
    char pad_17c[0x4];
    via::GameObject* AccessoryObj; // 0x180
    System::Object* _AccessoryLock; // 0x188
    via::render::Mesh* HairMesh; // 0x190
    via::render::Mesh* HeadMesh; // 0x198
    via::render::Mesh* BodyMesh; // 0x1a0
    via::GameObject* HairMeshObject; // 0x1a8
    via::render::MeshResourceHolder* _OriginalHairMesh; // 0x1b0
    via::render::MeshMaterialResourceHolder* _OriginalHairMeshMaterial; // 0x1b8
    via::render::Strands* _RefStrands; // 0x1c0
    chainsaw::StrandsController* _RefStrandsController; // 0x1c8
    via::render::MeshMaterialResourceHolder* _OriginalHairStrandsMaterial; // 0x1d0
    via::render::StrandsResourceHolder* _OriginalHairStrand; // 0x1d8
    chainsaw::StrandsController* _OriginalStrandsController; // 0x1e0
    via::render::StrandsBindingResourceHolder* _OriginalHairStrandsBinding; // 0x1e8
    via::render::Mesh* _StrandRTMesh; // 0x1f0
    via::render::MeshResourceHolder* _OriginalRTMesh; // 0x1f8
    via::render::MeshMaterialResourceHolder* _OriginalRTMeshMaterial; // 0x200
}; // Size: 0x208
#pragma pack(pop)
