#pragma once
#include ".\SoundContainerApp.hpp"
class RequestInfo;
class chainsaw::SoundMerchantContainer;
#pragma pack(push, 1)
class chainsaw::SoundMerchantContainer : public chainsaw::SoundContainerApp {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundManager::RequestInfo* reqInfo; // 0x10
        chainsaw::SoundMerchantContainer* __4__this; // 0x18
    }; // Size: 0x20

    float _TrgPosOffset; // 0x150
    uint32_t _PlayingVoiceTrgId; // 0x154
    uint32_t _PlayingVoiceReqId; // 0x158
}; // Size: 0x15c
#pragma pack(pop)
