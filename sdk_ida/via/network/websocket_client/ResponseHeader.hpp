#pragma once
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::network::websocket_client::ResponseHeader : public via::clr::ManagedObject {
    char pad_10[0x20];
}; // Size: 0x30
#pragma pack(pop)
