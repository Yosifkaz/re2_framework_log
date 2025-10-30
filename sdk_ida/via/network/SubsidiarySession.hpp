#pragma once
#include ".\AutoMasterBase.hpp"
#include "..\clr\ManagedObject.hpp"
class via::network::SubsidiarySession;
#pragma pack(push, 1)
class via::network::SubsidiarySession : public via::network::AutoMasterBase {
public:
    class Slot : public via::clr::ManagedObject {
        char pad_10[0x30];
    }; // Size: 0x40

    class Slot__ {
    }; // Size: 0x0

    class WrappedArrayContainer_MemberSlot : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::SubsidiarySession::Slot* __2__current; // 0x18
            via::network::SubsidiarySession::WrappedArrayContainer_MemberSlot* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::SubsidiarySession* _object; // 0x10
    }; // Size: 0x18

    char pad_130[0xb0];
}; // Size: 0x1e0
#pragma pack(pop)
