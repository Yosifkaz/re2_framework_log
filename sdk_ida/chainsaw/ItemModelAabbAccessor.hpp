#pragma once
#include ".\AppObjectBase.hpp"
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::ItemModelAabbAccessor : public chainsaw::AppObjectBase {
public:
    via::render::Mesh* _Mesh; // 0x10
}; // Size: 0x18
#pragma pack(pop)
