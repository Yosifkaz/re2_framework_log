#pragma once
#include "..\via\simplewwise\AudioInputBase.hpp"
class RequestInfo;
#pragma pack(push, 1)
class soundlib::SoundAudioInput : public via::simplewwise::AudioInputBase {
public:
    soundlib::SoundManager::RequestInfo* _RequestInfoPtr; // 0x90
}; // Size: 0x98
#pragma pack(pop)
