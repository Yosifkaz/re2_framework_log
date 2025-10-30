#pragma once
#include "..\Component.hpp"
#pragma pack(push, 1)
class via::network::RemoteProcedureBase : public via::Component {
    char pad_30[0xa8];
}; // Size: 0xd8
#pragma pack(pop)
