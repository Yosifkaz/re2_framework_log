#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1e3z0PressUserdata : public chainsaw::AppUserdataBase {
public:
    class ShapeInfo : public via::clr::ManagedObject {
    public:
        int32_t ShapeType; // 0x10
        float Radius; // 0x14
        chainsaw::NameHash* JointAName; // 0x18
        via::vec3 JointAOffset; // 0x20
        char pad_3c[0x4];
        via::vec3 JointBOffset; // 0x40
    }; // Size: 0x5c

    class ShapeInfo__ {
    }; // Size: 0x0

    chainsaw::Ch1e3z0PressUserdata::ShapeInfo__* _ShapeInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
