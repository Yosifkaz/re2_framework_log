#pragma once
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GlChurchEmblemHolderPart : public chainsaw::GlBase {
public:
    class StopperType__ {
    }; // Size: 0x0

    class StopperType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x50
}; // Size: 0x54
#pragma pack(pop)
