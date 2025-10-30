#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::MysteryBagGimmickAdjustUserData : public chainsaw::AppUserdataBase {
public:
    class ModelType__ {
    }; // Size: 0x0

    class ModelType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x20
#pragma pack(pop)
