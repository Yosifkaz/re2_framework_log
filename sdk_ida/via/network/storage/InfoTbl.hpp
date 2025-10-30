#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::network::storage::Info;
class via::network::storage::InfoTbl;
#pragma pack(push, 1)
class via::network::storage::InfoTbl : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Info : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::storage::Info* __2__current; // 0x18
            via::network::storage::InfoTbl::WrappedArrayContainer_Info* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::storage::InfoTbl* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0xa8];
}; // Size: 0xb8
#pragma pack(pop)
