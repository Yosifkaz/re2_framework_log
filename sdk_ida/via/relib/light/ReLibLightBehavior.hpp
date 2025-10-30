#pragma once
#include ".\ReLibLightBehaviorBase.hpp"
#include "..\..\Color.hpp"
#include "..\..\..\System\Enum.hpp"
class via::relib::light::LightBlinkUserCurvePlayer;
class via::relib::light::LightBlinkUserCurveVariationPlayer;
class via::relib::light::TimelineUserCurvePlayer;
class via::relib::light::OrderdLightPlayerContainer;
#pragma pack(push, 1)
class via::relib::light::ReLibLightBehavior : public via::relib::light::ReLibLightBehaviorBase {
public:
    class LIGHT_PLAYER__ {
    }; // Size: 0x0

    class LIGHT_PLAYER : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t MainPlayer; // 0x88
    char pad_8c[0x4];
    via::relib::light::LightBlinkUserCurvePlayer* BlinkUserCurvePlayer; // 0x90
    via::relib::light::LightBlinkUserCurveVariationPlayer* BlinkUserCurveVariationPlayer; // 0x98
    via::relib::light::TimelineUserCurvePlayer* TimelineAnimation; // 0xa0
    via::relib::light::OrderdLightPlayerContainer* _LightPlayerUpdator; // 0xa8
    float intensityRate; // 0xb0
    via::Color lightColor; // 0xb4
}; // Size: 0xc8
#pragma pack(pop)
