#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\Color.hpp"
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
class via::landscape::PointBaker;
#pragma pack(push, 1)
class via::landscape::PointBaker : public via::Component {
public:
    class WrappedArrayContainer_Colors : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Color __2__current; // 0x14
        }; // Size: 0x28

        via::landscape::PointBaker* _object; // 0x10
    }; // Size: 0x18

    class ResourceState__ {
    }; // Size: 0x0

    class ResourceState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x150];
}; // Size: 0x180
#pragma pack(pop)
