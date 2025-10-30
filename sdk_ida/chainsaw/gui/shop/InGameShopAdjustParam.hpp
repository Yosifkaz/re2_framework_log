#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopAdjustParam : public chainsaw::AppObjectBase {
public:
    class AdjustParamBase : public chainsaw::AppObjectBase {
    public:
        bool _IsRegister; // 0x10
    }; // Size: 0x11

    class AdjustParam00 : public chainsaw::gui::shop::InGameShopAdjustParam::AdjustParamBase {
    public:
        char pad_11[0x3];
        float _MaxHpRatio; // 0x14
    }; // Size: 0x18

    class AdjustParamBase__ {
    }; // Size: 0x0

    class AdjustParamType__ {
    }; // Size: 0x0

    class AdjustParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::gui::shop::InGameShopAdjustParam::AdjustParam00* _Param00; // 0x10
}; // Size: 0x18
#pragma pack(pop)
