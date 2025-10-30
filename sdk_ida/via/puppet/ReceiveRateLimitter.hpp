#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
class via::puppet::ReceiveRateLimitter;
#pragma pack(push, 1)
class via::puppet::ReceiveRateLimitter : public via::Component {
public:
    class Limitter : public via::clr::ManagedObject {
        char pad_10[0x10];
    }; // Size: 0x20

    class Limitter__ {
    }; // Size: 0x0

    class WrappedArrayContainer_LimitterTbl : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::puppet::ReceiveRateLimitter::Limitter* __2__current; // 0x18
            via::puppet::ReceiveRateLimitter::WrappedArrayContainer_LimitterTbl* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::puppet::ReceiveRateLimitter* _object; // 0x10
    }; // Size: 0x18

    char pad_30[0x18];
}; // Size: 0x48
#pragma pack(pop)
