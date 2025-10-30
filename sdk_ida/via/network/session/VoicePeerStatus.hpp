#pragma once
#pragma pack(push, 1)
class via::network::session::VoicePeerStatus {
public:
    char pad_0[0x10];
    bool mIsRestriction; // 0x10
    bool mIsStart; // 0x11
    bool mIsSpeakerMute; // 0x12
    bool mIsMicExist; // 0x13
    bool mIsMicMute; // 0x14
    bool mIsTalking; // 0x15
}; // Size: 0x16
#pragma pack(pop)
