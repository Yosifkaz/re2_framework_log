#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::LookAtDefinition : public via::clr::ManagedObject {
public:
    class JointControlType__ {
    }; // Size: 0x0

    class SpeedType__ {
    }; // Size: 0x0

    class LookAtType__ {
    }; // Size: 0x0

    class OrderType__ {
    }; // Size: 0x0

    class UpdateType__ {
    }; // Size: 0x0

    class LookAtType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SpeedType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JointControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class UpdateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OrderType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
