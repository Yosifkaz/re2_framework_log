#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0RelocationAreaPoints_CP11 : public chainsaw::AppBehaviorBase {
public:
    class Point : public chainsaw::AppObjectBase {
    public:
        chainsaw::VariableColliderShape__* _Area; // 0x10
        char pad_18[0x8];
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class Point__ {
    }; // Size: 0x0

    chainsaw::Ch1d6z0RelocationAreaPoints_CP11::Point__* Points; // 0x50
}; // Size: 0x58
#pragma pack(pop)
