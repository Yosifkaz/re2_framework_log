#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::network::http_client::HeaderKeyValuePair;
class via::network::http_client::ResponseHeader;
#pragma pack(push, 1)
class via::network::http_client::ResponseHeader : public via::clr::ManagedObject {
public:
    class WrappedArrayContainer_HeaderKeyValuePair : public via::clr::ManagedObject {
    public:
        class _GetEnumerator_d__2 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::network::http_client::HeaderKeyValuePair* __2__current; // 0x18
            via::network::http_client::ResponseHeader::WrappedArrayContainer_HeaderKeyValuePair* __4__this; // 0x20
            int32_t _length_5__2; // 0x28
            int32_t _i_5__3; // 0x2c
        }; // Size: 0x30

        via::network::http_client::ResponseHeader* _object; // 0x10
    }; // Size: 0x18

    char pad_10[0x70];
}; // Size: 0x80
#pragma pack(pop)
