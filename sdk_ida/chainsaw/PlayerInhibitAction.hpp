#pragma once
#include ".\InhibitActionTracks.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerInhibitAction : public chainsaw::InhibitActionTracks {
public:
    class SettingType__ {
    }; // Size: 0x0

    class SettingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_29[0x3];
    int32_t _Settings; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
