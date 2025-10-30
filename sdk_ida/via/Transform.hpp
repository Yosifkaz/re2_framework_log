#pragma once
#include ".\Component.hpp"
class via::Transform;
#pragma pack(push, 1)
class via::Transform : public via::Component {
public:
    class _get_Children_d__2 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::Transform* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::Transform* __4__this; // 0x28
        via::Transform* _child_5__2; // 0x30
    }; // Size: 0x38

    char pad_30[0xf0];
}; // Size: 0x120
#pragma pack(pop)
