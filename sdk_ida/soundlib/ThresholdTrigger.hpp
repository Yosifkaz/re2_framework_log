#pragma once
#include ".\SoundObjectBase.hpp"
#pragma pack(push, 1)
class soundlib::ThresholdTrigger : public soundlib::SoundObjectBase {
public:
    float _Threshold; // 0x10
    uint32_t _TriggerId; // 0x14
}; // Size: 0x18
#pragma pack(pop)
