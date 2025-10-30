#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ColliderShape;
#pragma pack(push, 1)
class chainsaw::VariableColliderShape : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    int32_t _ColliderShapeType; // 0x10
    char pad_14[0x4];
    chainsaw::ColliderShape* _ColliderShape; // 0x18
}; // Size: 0x20
#pragma pack(pop)
