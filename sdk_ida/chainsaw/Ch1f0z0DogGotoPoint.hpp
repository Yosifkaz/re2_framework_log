#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f0z0DogGotoPoint : public chainsaw::AppBehaviorBase {
public:
    class GotoPointClass : public via::clr::ManagedObject {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class GotoPointClass__ {
    }; // Size: 0x0

    chainsaw::Ch1f0z0DogGotoPoint::GotoPointClass__* _GotoPoint; // 0x50
    chainsaw::Ch1f0z0DogGotoPoint::GotoPointClass__* _GotoPointAfter; // 0x58
    int32_t _StageID; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
