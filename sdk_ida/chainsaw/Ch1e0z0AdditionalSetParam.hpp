#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1e0z0AdditionalSetParam : public chainsaw::AppBehaviorBase {
public:
    class JumpType__ {
    }; // Size: 0x0

    class JumpType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Jump; // 0x50
}; // Size: 0x54
#pragma pack(pop)
