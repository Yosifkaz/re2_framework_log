#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::JetSkiSplineUserdata;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmJetSkiSweeper : public chainsaw::GmBase {
public:
    class SweepMode__ {
    }; // Size: 0x0

    class SweepMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::JetSkiSplineUserdata* _Sweepline; // 0x80
    int32_t _Mode; // 0x88
    bool _FreeFall; // 0x8c
    char pad_8d[0x3];
    float _FreeFallMaxVelocity; // 0x90
    float _FreeFallMinVelocity; // 0x94
    float _EntryEndDistance; // 0x98
    float _MinimumTargetSpeed; // 0x9c
    float _MinimumAcceleration; // 0xa0
    int32_t _AutoTrick; // 0xa4
    int32_t _Trick; // 0xa8
    float _TrickInputStartDistance; // 0xac
    float _TrickInputEndDistance; // 0xb0
    char pad_b4[0x4];
    System::String* _CallJetSkiPortrayalKey; // 0xb8
    bool _DontCallSpeech; // 0xc0
    char pad_c1[0x7];
}; // Size: 0xc8
#pragma pack(pop)
