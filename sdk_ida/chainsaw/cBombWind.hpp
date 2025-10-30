#pragma once
#include "..\ace\cWindLocal.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::cBombWind : public ace::cWindLocal {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Radius_k__BackingField; // 0x70
    float _MaxRadius; // 0x74
    float _ExhaleSpeed; // 0x78
    float _ExhaleDuration; // 0x7c
    float _WaitDuration; // 0x80
    float _InhaleSpeed; // 0x84
    float _InhaleDuration; // 0x88
    int32_t _CurrentPhase; // 0x8c
    float _Counter; // 0x90
    float _BaseSpeed; // 0x94
}; // Size: 0x98
#pragma pack(pop)
