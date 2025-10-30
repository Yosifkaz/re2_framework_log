#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::IkJacobian : public via::clr::ManagedObject {
public:
    class Effector : public via::clr::ManagedObject {
    public:
        class AttributeType__ {
        }; // Size: 0x0

        class AttributeType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_10[0x80];
    }; // Size: 0x90

    class Link : public via::clr::ManagedObject {
    public:
        class AxisType__ {
        }; // Size: 0x0

        class AxisType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_10[0x280];
    }; // Size: 0x290

    class InverseMethodType__ {
    }; // Size: 0x0

    class MomentumModeType__ {
    }; // Size: 0x0

    class InverseMethodType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MomentumModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0xd0];
}; // Size: 0xe0
#pragma pack(pop)
