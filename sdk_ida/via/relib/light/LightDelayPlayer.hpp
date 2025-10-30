#pragma once
#include "..\..\Range.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::timeline::UserCurveResourceHolder;
class via::timeline::UserCurvePlayer;
class via::relib::light::LightDelayPlayer;
#pragma pack(push, 1)
class via::relib::light::LightDelayPlayer : public via::clr::ManagedObject {
public:
    class DelayParam : public via::clr::ManagedObject {
    public:
        bool EnableDelay; // 0x10
        char pad_11[0x7];
        via::timeline::UserCurveResourceHolder* DelayUserCurve; // 0x18
        via::Range FrameScaleRange; // 0x20
        bool IsFinish; // 0x38
        char pad_39[0x3];
        uint32_t TrackNo; // 0x3c
        float MaxValue; // 0x40
        float CurrentAnimationFrame; // 0x44
        via::relib::light::LightDelayPlayer* Owner; // 0x48
    }; // Size: 0x50

    via::relib::light::LightDelayPlayer::DelayParam* PowerOn; // 0x10
    via::relib::light::LightDelayPlayer::DelayParam* PowerOff; // 0x18
}; // Size: 0x20
#pragma pack(pop)
