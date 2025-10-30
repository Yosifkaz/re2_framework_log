#pragma once
#include "..\network\AutoMasterBase.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::puppet::RemoteGameObject : public via::network::AutoMasterBase {
public:
    class WarpType__ {
    }; // Size: 0x0

    class SendPriority__ {
    }; // Size: 0x0

    class SyncOption__ {
    }; // Size: 0x0

    class WarpType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SendPriority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SyncOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_130[0x80a0];
}; // Size: 0x81d0
#pragma pack(pop)
