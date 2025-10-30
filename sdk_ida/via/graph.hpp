#pragma once
#include "clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::graph : public via::clr::ManagedObject {
public:
    class VertexIndex__ {
    }; // Size: 0x0

    class VertexRemoveOption__ {
    }; // Size: 0x0

    class VertexIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VertexRemoveOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class allocator : public via::clr::ManagedObject {
    }; // Size: 0x10

    class interface_ : public via::clr::ManagedObject {
    public:
        class detail {
        }; // Size: 0x0

    }; // Size: 0x10

}; // Size: 0x10
#pragma pack(pop)
