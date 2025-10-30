#pragma once
#include ".\GmCorrelatedShutter.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CustomGmBlastFurnaceMultiLever;
#pragma pack(push, 1)
class chainsaw::GmBlastFurnaceShutter : public chainsaw::GmCorrelatedShutter {
public:
    class OpenGimmickType__ {
    }; // Size: 0x0

    class OpenGimmickType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _OpenGimmickType; // 0x1a8
    char pad_1ac[0x4];
    chainsaw::CustomGmBlastFurnaceMultiLever* _Related; // 0x1b0
}; // Size: 0x1b8
#pragma pack(pop)
