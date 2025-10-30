#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::SpaceInfo : public chainsaw::AppUserdataBase {
public:
    class Box : public via::clr::ManagedObject {
    public:
        via::vec3 Center; // 0x10
        char pad_2c[0x4];
        uint32_t Idx; // 0x30
        float Volume; // 0x34
        int32_t Weight; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class Box__ {
    }; // Size: 0x0

    bool Registable; // 0x20
    char pad_21[0x3];
    int32_t StageID; // 0x24
    chainsaw::SpaceInfo::Box__* BoxList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
