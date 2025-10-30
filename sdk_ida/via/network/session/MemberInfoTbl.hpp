#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::network::session::MemberInfo;
class via::network::session::MemberInfoTbl;
#pragma pack(push, 1)
class via::network::session::MemberInfoTbl : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_MemberInfo : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::session::MemberInfo* __2__current; // 0x18
            via::network::session::MemberInfoTbl::WrappedArrayContainer_MemberInfo* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::session::MemberInfoTbl* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x200];
}; // Size: 0x210
#pragma pack(pop)
