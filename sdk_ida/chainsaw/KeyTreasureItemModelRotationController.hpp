#pragma once
#include ".\ItemModelRotationController.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::KeyTreasureItemModelRotationController : public chainsaw::ItemModelRotationController {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x60
}; // Size: 0x64
#pragma pack(pop)
