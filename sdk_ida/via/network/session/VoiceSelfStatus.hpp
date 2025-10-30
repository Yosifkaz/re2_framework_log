#pragma once
#pragma pack(push, 1)
class via::network::session::VoiceSelfStatus {
public:
    char pad_0[0x10];
    bool mIsRestriction; // 0x10
    bool mIsStart; // 0x11
    bool mIsSpeakerMute; // 0x12
    bool padding; // 0x13
    float mSpeakerVolume; // 0x14
}; // Size: 0x18
#pragma pack(pop)
