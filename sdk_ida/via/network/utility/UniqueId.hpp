#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::network::utility::UniqueId;
#pragma pack(push, 1)
class via::network::utility::UniqueId : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_DataBuf : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            uint8_t __2__current; // 0x14
            char pad_15[0x3];
            via::network::utility::UniqueId::WrappedArrayContainer_DataBuf* __4__this; // 0x18
            int32_t _length_5__2; // 0x20
            int32_t _i_5__3; // 0x24
        }; // Size: 0x28

        via::network::utility::UniqueId* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x20];
}; // Size: 0x30
#pragma pack(pop)
