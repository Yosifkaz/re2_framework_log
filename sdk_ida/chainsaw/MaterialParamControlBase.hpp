#pragma once
#include ".\AppObjectBase.hpp"
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::MaterialParamControlBase : public chainsaw::AppObjectBase {
public:
    via::render::Mesh* _Mesh_k__BackingField; // 0x10
    uint32_t _MaterialIndex_k__BackingField; // 0x18
    uint32_t _VariableIndex_k__BackingField; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
