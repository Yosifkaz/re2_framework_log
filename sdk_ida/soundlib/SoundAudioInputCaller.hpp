#pragma once
#include "..\via\simplewwise\AudioInputCallerBase.hpp"
class soundlib::SoundContainer;
class RequestInfo;
#pragma pack(push, 1)
class soundlib::SoundAudioInputCaller : public via::simplewwise::AudioInputCallerBase {
public:
    uint32_t channelCount; // 0x80
    uint32_t samplingRate; // 0x84
    soundlib::SoundContainer* _Container; // 0x88
    soundlib::SoundManager::RequestInfo* _RequestInfo; // 0x90
}; // Size: 0x98
#pragma pack(pop)
