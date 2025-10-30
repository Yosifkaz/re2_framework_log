#pragma once
#include "..\via\vec3.hpp"
#include ".\GuiResourceControllerBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::KeyTreasureItemModelRotationController;
class chainsaw::GuiItemModelControllerBase;
class chainsaw::KeyTreasureItemMeshController;
class chainsaw::KeyTreasureItemModelScalingController;
class chainsaw::KeyTreasureItemModelInitialPostureController;
#pragma pack(push, 1)
class chainsaw::GuiItemModelControllerBase : public chainsaw::GuiResourceControllerBase {
public:
    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        chainsaw::GuiItemModelControllerBase* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 pos; // 0x20
    }; // Size: 0x3c

    class Phase__ {
    }; // Size: 0x0

    class Mode__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x58
    int32_t _CurrMode_k__BackingField; // 0x5c
    int32_t _TargetItemId_k__BackingField; // 0x60
    char pad_64[0xc];
    via::vec3 _CurrDefaultLocalPosition_k__BackingField; // 0x70
    char pad_8c[0x4];
    chainsaw::KeyTreasureItemModelInitialPostureController* _InitialPostureController_k__BackingField; // 0x90
    chainsaw::KeyTreasureItemMeshController* _MeshController_k__BackingField; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
