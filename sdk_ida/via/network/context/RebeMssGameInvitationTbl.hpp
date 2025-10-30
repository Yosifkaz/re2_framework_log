#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::network::context::RebeMssGameInvitation;
class via::network::context::RebeMssGameInvitationTbl;
#pragma pack(push, 1)
class via::network::context::RebeMssGameInvitationTbl : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_GameInvitation : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__12638137722532372501 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::context::RebeMssGameInvitation* __2__current; // 0x18
            via::network::context::RebeMssGameInvitationTbl::WrappedArrayContainer_GameInvitation* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::context::RebeMssGameInvitationTbl* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
