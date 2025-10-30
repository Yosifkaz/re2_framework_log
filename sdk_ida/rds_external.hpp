#pragma once
#include "via\clr\ManagedObject.hpp"
#include "System\Enum.hpp"
#pragma pack(push, 1)
class rds_external {
public:
    class LavenderInterface {
    }; // Size: 0x0

    class Mint : public via::clr::ManagedObject {
    public:
        class inline_functions {
        }; // Size: 0x0

        class MintParam__ {
        }; // Size: 0x0

        class MintParam : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

    }; // Size: 0x10

    class Module_Level__ {
    }; // Size: 0x0

    class Mode__ {
    }; // Size: 0x0

    class Ocean_Mode__ {
    }; // Size: 0x0

    class Module_Level : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Ocean_Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x0
#pragma pack(pop)
