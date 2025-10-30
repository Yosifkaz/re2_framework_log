#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\UserData.hpp"
#pragma pack(push, 1)
class via::relib::effect::EVRefVFXTable : public via::UserData {
public:
    class EVRefVFXElement : public via::clr::ManagedObject {
    public:
        int32_t EV; // 0x10
        float IntensityScale; // 0x14
    }; // Size: 0x18

    class EVRefVFXElement__ {
    }; // Size: 0x0

    via::relib::effect::EVRefVFXTable::EVRefVFXElement__* Elements; // 0x20
}; // Size: 0x28
#pragma pack(pop)
