#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::render::MeshResourceHolder;
class via::dynamics::RigidBodySetResourceHolder;
class via::render::MeshMaterialResourceHolder;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0WoodShieldPartsUserData : public chainsaw::AppUserdataBase {
public:
    class WoodShieldPartData : public chainsaw::AppObjectBase {
    public:
        via::render::MeshResourceHolder* _Mesh; // 0x10
        via::render::MeshMaterialResourceHolder* _Material; // 0x18
        via::dynamics::RigidBodySetResourceHolder* _RigidBody; // 0x20
    }; // Size: 0x28

    class WoodShieldPartsDatas : public chainsaw::AppObjectBase {
    public:
        int32_t _PartsID; // 0x10
        char pad_14[0x4];
        chainsaw::Ch1c0z0WoodShieldPartsUserData::WoodShieldPartData* _Data; // 0x18
    }; // Size: 0x20

    class WoodShieldPartsDatas__ {
    }; // Size: 0x0

    chainsaw::Ch1c0z0WoodShieldPartsUserData::WoodShieldPartsDatas__* _DataArray; // 0x20
}; // Size: 0x28
#pragma pack(pop)
