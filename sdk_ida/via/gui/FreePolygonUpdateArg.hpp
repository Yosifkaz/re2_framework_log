#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::gui::FreePolygonUpdateArg : public via::clr::ManagedObject {
public:
    class ParamType__ {
    }; // Size: 0x0

    class ParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x188];
}; // Size: 0x198
#pragma pack(pop)
