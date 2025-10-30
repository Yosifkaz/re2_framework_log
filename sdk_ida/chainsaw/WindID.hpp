#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::WindID : public via::clr::ManagedObject {
public:
    class ID_Fixed__ {
    }; // Size: 0x0

    class ID__ {
    }; // Size: 0x0

    class ID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ID_Fixed : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
