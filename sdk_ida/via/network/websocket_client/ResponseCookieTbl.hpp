#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::network::websocket_client::ResponseCookieTbl;
class via::network::websocket_client::ResponseCookie;
#pragma pack(push, 1)
class via::network::websocket_client::ResponseCookieTbl : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_ResponseCookie : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d13313635668407516963 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::websocket_client::ResponseCookie* __2__current; // 0x18
            via::network::websocket_client::ResponseCookieTbl::WrappedArrayContainer_ResponseCookie* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::websocket_client::ResponseCookieTbl* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x48];
}; // Size: 0x58
#pragma pack(pop)
