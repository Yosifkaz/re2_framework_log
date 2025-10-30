#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\Color.hpp"
class via::navigation::ManagedColorList;
#pragma pack(push, 1)
class via::navigation::ManagedColorList : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Colors : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            via::Color __2__current; // 0x14
        }; // Size: 0x28

        via::navigation::ManagedColorList* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
