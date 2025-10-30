#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4f9z0HookShotFatalPoint : public chainsaw::AppBehaviorBase {
public:
    class Point : public chainsaw::AppObjectBase {
    public:
        bool UseGrapple; // 0x10
        char pad_11[0xf];
        via::vec3 Position; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class Point__ {
    }; // Size: 0x0

    chainsaw::Ch4f9z0HookShotFatalPoint::Point__* Points; // 0x50
}; // Size: 0x58
#pragma pack(pop)
