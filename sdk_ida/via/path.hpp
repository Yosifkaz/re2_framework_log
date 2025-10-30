#pragma once
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::path {
public:
    class PathKind__ {
    }; // Size: 0x0

    class DriveType__ {
    }; // Size: 0x0

    class PathKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DriveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class detail {
    }; // Size: 0x0

}; // Size: 0x0
#pragma pack(pop)
