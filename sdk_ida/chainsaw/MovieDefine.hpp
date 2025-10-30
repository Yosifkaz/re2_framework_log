#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::MovieDefine : public via::clr::ManagedObject {
public:
    class ID__ {
    }; // Size: 0x0

    class IDEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class DisplayType__ {
    }; // Size: 0x0

    class ID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DisplayType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
