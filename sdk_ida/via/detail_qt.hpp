#pragma once
#include "clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::detail_qt : public via::clr::ManagedObject {
public:
    class qt_cell_link_bit__ {
    }; // Size: 0x0

    class qt_cell_link_bit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
