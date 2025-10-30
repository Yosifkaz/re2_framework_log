#pragma once
#include "..\System\Enum.hpp"
#include "..\System\MulticastDelegate.hpp"
#include "clr\ManagedObject.hpp"
class System::Single__;
#pragma pack(push, 1)
class via::MathEx : public via::clr::ManagedObject {
public:
    class ease : public System::MulticastDelegate {
    }; // Size: 0x10

    class Matrix : public via::clr::ManagedObject {
    public:
        int32_t row; // 0x10
        int32_t col; // 0x14
        System::Single__* buffer; // 0x18
    }; // Size: 0x20

    class EaseType__ {
    }; // Size: 0x0

    class RotationOrder__ {
    }; // Size: 0x0

    class SliceType__ {
    }; // Size: 0x0

    class RotationOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EaseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SliceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
