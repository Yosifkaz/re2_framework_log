#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::SupportPolygon : public via::clr::ManagedObject {
public:
    class SupportModeType__ {
    }; // Size: 0x0

    class SupportModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x120];
}; // Size: 0x130
#pragma pack(pop)
