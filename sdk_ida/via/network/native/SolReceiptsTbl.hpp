#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::network::native::SolReceiptsTbl;
class via::network::native::SolReceipt;
#pragma pack(push, 1)
class via::network::native::SolReceiptsTbl : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Receipts : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::native::SolReceipt* __2__current; // 0x18
            via::network::native::SolReceiptsTbl::WrappedArrayContainer_Receipts* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::native::SolReceiptsTbl* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x18];
}; // Size: 0x28
#pragma pack(pop)
