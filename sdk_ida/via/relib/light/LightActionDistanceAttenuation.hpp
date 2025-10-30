#pragma once
#include ".\OrderdLightActionBase.hpp"
#pragma pack(push, 1)
class via::relib::light::LightActionDistanceAttenuation : public via::relib::light::OrderdLightActionBase {
public:
    bool IsDistanceAttenuation; // 0x20
    char pad_21[0x3];
    float NearFadeOutStartDistance; // 0x24
    float NearFadeOutEndDistance; // 0x28
    float FadeOutStartDistance; // 0x2c
    float FadeOutEndDistance; // 0x30
    float FadeOutRate; // 0x34
}; // Size: 0x38
#pragma pack(pop)
