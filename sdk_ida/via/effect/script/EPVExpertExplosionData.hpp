#pragma once
#include "..\..\vec3.hpp"
#include ".\EPVDataBase.hpp"
#include ".\EPVExpertDataElement.hpp"
#pragma pack(push, 1)
class via::effect::script::EPVExpertExplosionData : public via::effect::script::EPVDataBase {
public:
    class ExplosionElement : public via::effect::script::EPVExpertDataElement {
    public:
        via::vec3 Offset; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class ExplosionElement__ {
    }; // Size: 0x0

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
