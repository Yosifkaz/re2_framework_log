#pragma once
#include "..\clr\ManagedObject.hpp"
#include ".\ComponentBase.hpp"
#include "..\..\System\Enum.hpp"
class via::dynamics::ConstraintSet;
#pragma pack(push, 1)
class via::dynamics::ConstraintSet : public via::dynamics::ComponentBase {
public:
    class ConstraintInfo : public via::clr::ManagedObject {
    public:
        class ConstraintType__ {
        }; // Size: 0x0

        class ConstraintType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_10[0xd0];
    }; // Size: 0xe0

    class ConstraintInfo__ {
    }; // Size: 0x0

    class WrappedArrayContainer_ConstraintInfos : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::dynamics::ConstraintSet::ConstraintInfo* __2__current; // 0x18
            via::dynamics::ConstraintSet::WrappedArrayContainer_ConstraintInfos* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::dynamics::ConstraintSet* _object; // 0x10
    }; // Size: 0x18

    char pad_50[0x30];
}; // Size: 0x80
#pragma pack(pop)
