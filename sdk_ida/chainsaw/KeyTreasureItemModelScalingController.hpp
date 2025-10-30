#pragma once
#include "..\via\vec3.hpp"
#include ".\ItemModelScaleController.hpp"
#include "..\System\Enum.hpp"
class chainsaw::KeyTreasureItemMeshController;
#pragma pack(push, 1)
class chainsaw::KeyTreasureItemModelScalingController : public chainsaw::ItemModelScaleController {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _MinLength; // 0xa0
    float _MaxLength; // 0xa4
    int32_t _CurrStep_k__BackingField; // 0xa8
    char pad_ac[0x4];
    via::vec3 _DefaultScale_k__BackingField; // 0xb0
    char pad_cc[0x4];
    via::vec3 _MaxScale_k__BackingField; // 0xd0
    char pad_ec[0x4];
}; // Size: 0xf0
#pragma pack(pop)
