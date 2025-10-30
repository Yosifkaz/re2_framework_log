#pragma once
#include "clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::math {
public:
    class legacy {
    }; // Size: 0x0

    class RotationOrder__ {
    }; // Size: 0x0

    class FpClassify__ {
    }; // Size: 0x0

    class FpClassify : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RotationOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class detail : public via::clr::ManagedObject {
    }; // Size: 0x10

}; // Size: 0x0
#pragma pack(pop)
