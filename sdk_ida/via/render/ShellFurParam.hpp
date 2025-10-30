#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::render::ShellFurParam : public via::clr::ManagedObject {
public:
    class ShellThinType__ {
    }; // Size: 0x0

    class GroomingTexCoordType__ {
    }; // Size: 0x0

    class GroomingTexCoordType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ShellThinType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x8];
}; // Size: 0x18
#pragma pack(pop)
