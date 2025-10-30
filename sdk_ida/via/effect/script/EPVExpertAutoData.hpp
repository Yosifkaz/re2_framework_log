#pragma once
#include ".\EPVStandardData.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\EPVDataBase.hpp"
#pragma pack(push, 1)
class via::effect::script::EPVExpertAutoData : public via::effect::script::EPVDataBase {
public:
    class AutoDataElement : public via::effect::script::EPVStandardData::Element {
    public:
        uint32_t RequestFlag; // 0x130
    }; // Size: 0x134

    class AutoDataElement__ {
    }; // Size: 0x0

    class RequestType__ {
    }; // Size: 0x0

    class RequestType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
