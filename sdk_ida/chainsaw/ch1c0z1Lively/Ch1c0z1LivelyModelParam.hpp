#pragma once
#include "..\AppObjectBase.hpp"
class via::render::MeshResourceHolder;
class via::render::MeshMaterialResourceHolder;
#pragma pack(push, 1)
class chainsaw::ch1c0z1Lively::Ch1c0z1LivelyModelParam : public chainsaw::AppObjectBase {
public:
    int32_t ModelType; // 0x10
    char pad_14[0x4];
    via::render::MeshResourceHolder* Mesh; // 0x18
    via::render::MeshMaterialResourceHolder* Material; // 0x20
}; // Size: 0x28
#pragma pack(pop)
