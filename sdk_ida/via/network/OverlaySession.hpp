#pragma once
#include ".\SubsidiarySession.hpp"
#include "..\clr\ManagedObject.hpp"
class via::network::OverlaySession;
#pragma pack(push, 1)
class via::network::OverlaySession : public via::network::SubsidiarySession {
public:
    class Slot : public via::network::SubsidiarySession::Slot {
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
            via::network::OverlaySession::Slot* __2__current; // 0x18
            via::network::OverlaySession::WrappedArrayContainer_MemberSlot* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::OverlaySession* _object; // 0x10
    }; // Size: 0x18

    char pad_1e0[0x38];
}; // Size: 0x218
#pragma pack(pop)
