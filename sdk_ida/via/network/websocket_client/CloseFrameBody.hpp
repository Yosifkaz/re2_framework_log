#pragma once
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::network::websocket_client::CloseFrameBody : public via::clr::ManagedObject {
    char pad_10[0x108];
}; // Size: 0x118
#pragma pack(pop)
