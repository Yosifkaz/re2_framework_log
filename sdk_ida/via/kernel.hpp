#pragma once
#include "clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::kernel : public via::clr::ManagedObject {
public:
    class XCloudResult__ {
    }; // Size: 0x0

    class bcat : public via::clr::ManagedObject {
    public:
        class BcatStatus__ {
        }; // Size: 0x0

        class BcatResult__ {
        }; // Size: 0x0

        class BcatStatus : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class BcatResult : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class detail : public via::clr::ManagedObject {
        }; // Size: 0x10

    }; // Size: 0x10

    class XCloudResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
