#pragma once
#include "clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::detail {
public:
    class atomic {
    }; // Size: 0x0

    class color_cast {
    }; // Size: 0x0

    class operator_new_delete {
    }; // Size: 0x0

    class random : public via::clr::ManagedObject {
    }; // Size: 0x10

    class static_crc {
    public:
        class data : public via::clr::ManagedObject {
        }; // Size: 0x10

    }; // Size: 0x0

    class static_murmurhash_impl {
    }; // Size: 0x0

    class static_test {
    }; // Size: 0x0

}; // Size: 0x0
#pragma pack(pop)
