#pragma once
#include "..\..\System\Enum.hpp"
#include ".\Shape.hpp"
#include "..\clr\ManagedObject.hpp"
class via::physics::StaticCompoundShape;
#pragma pack(push, 1)
class via::physics::StaticCompoundShape : public via::physics::Shape {
public:
    class Instance : public via::clr::ManagedObject {
    public:
        class Type__ {
        }; // Size: 0x0

        class Type : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_10[0x20];
    }; // Size: 0x30

    class Instance__ {
    }; // Size: 0x0

    class WrappedArrayContainer_Instances : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::physics::StaticCompoundShape::Instance* __2__current; // 0x18
            via::physics::StaticCompoundShape::WrappedArrayContainer_Instances* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::physics::StaticCompoundShape* _object; // 0x10
    }; // Size: 0x18

    char pad_60[0x30];
}; // Size: 0x90
#pragma pack(pop)
