#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::motion::MotionBindHook : public via::clr::ManagedObject {
public:
    class DirtyFlags__ {
    }; // Size: 0x0

    class DirtyFlags : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x40];
}; // Size: 0x50
#pragma pack(pop)
