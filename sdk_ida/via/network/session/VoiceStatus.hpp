#pragma once
#pragma pack(push, 1)
class via::network::session::VoiceStatus {
public:
    char pad_0[0x10];
    bool mIsEnable; // 0x10
    bool mIsAutoStart; // 0x11
}; // Size: 0x12
#pragma pack(pop)
