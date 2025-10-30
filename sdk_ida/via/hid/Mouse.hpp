#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::hid::mouse : public via::clr::ManagedObject {
public:
    class ManipulatorClientDefaultType__ {
    }; // Size: 0x0

    class ManipulatorClientDefaultTypeDev__ {
    }; // Size: 0x0

    class ManipulatorClientType__ {
    }; // Size: 0x0

    class ManipulatorClientTypeDev__ {
    }; // Size: 0x0

    class impl : public via::clr::ManagedObject {
    public:
        class ManipulatorClientType__ {
        }; // Size: 0x0

        class ManipulatorClientType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class ManipulatorClientDefaultType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ManipulatorClientType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ManipulatorClientDefaultTypeDev : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ManipulatorClientTypeDev : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
