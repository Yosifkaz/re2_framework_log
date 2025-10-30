#pragma once
#include ".\GmIronBallCraneFsmAction_Base.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GmIronBallCraneFsmAction_DriverMotionFeedback : public chainsaw::GmIronBallCraneFsmAction_Base {
public:
    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t FeedbackState; // 0x30
    int32_t FeedbackTiming; // 0x34
}; // Size: 0x38
#pragma pack(pop)
