#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::network::native::StadiaEntitlementConsumeResult;
class via::network::native::StadiaEntitlementConsumeResultTbl;
#pragma pack(push, 1)
class via::network::native::StadiaEntitlementConsumeResultTbl : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_Result : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__12638137722532372501 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::native::StadiaEntitlementConsumeResult* __2__current; // 0x18
            via::network::native::StadiaEntitlementConsumeResultTbl::WrappedArrayContainer_Result* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::native::StadiaEntitlementConsumeResultTbl* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
