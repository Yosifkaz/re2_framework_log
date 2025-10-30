#pragma once
#include "..\Component.hpp"
#pragma pack(push, 1)
class via::network::ServiceBase : public via::Component {
    char pad_30[0x20];
}; // Size: 0x50
#pragma pack(pop)
