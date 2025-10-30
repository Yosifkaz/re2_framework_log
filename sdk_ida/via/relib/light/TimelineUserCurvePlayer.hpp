#pragma once
#include "..\..\Color.hpp"
#include ".\LightBlinkPlayerBase.hpp"
class via::relib::light::LightBlinkRateAnimation;
class via::timeline::UserCurvePlayer;
class via::timeline::UserCurveResourceHolder;
#pragma pack(push, 1)
class via::relib::light::TimelineUserCurvePlayer : public via::relib::light::LightBlinkPlayerBase {
public:
    bool IsLoop; // 0x28
    char pad_29[0x7];
    via::timeline::UserCurvePlayer* _AnimationUserCurvePlayer; // 0x30
    via::timeline::UserCurveResourceHolder* TimelineAnimationUserCurve; // 0x38
    int32_t _TimelinePlayType; // 0x40
    int32_t CurrentTimelineState; // 0x44
    float RlinkRateStartAnimationFrame; // 0x48
    float FrameScale; // 0x4c
    via::relib::light::LightBlinkRateAnimation* _LightBlinkRateUserCurveKey; // 0x50
    uint32_t RateAnimationTrackNo; // 0x58
    float _TimelineRate_k__BackingField; // 0x5c
    via::Color _BlinkColor_k__BackingField; // 0x60
}; // Size: 0x74
#pragma pack(pop)
