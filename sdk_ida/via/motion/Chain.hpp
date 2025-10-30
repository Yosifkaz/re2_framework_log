#pragma once
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::motion::chain : public via::clr::ManagedObject {
public:
    class ChainVGroundType__ {
    }; // Size: 0x0

    class ChainSpringCalcType__ {
    }; // Size: 0x0

    class WindDelayType__ {
    }; // Size: 0x0

    class ChainSpringCalcType : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

    class ChainVGroundType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WindDelayType : public System::Enum {
    public:
        uint8_t value__; // 0x10
    }; // Size: 0x11

}; // Size: 0x10
#pragma pack(pop)
