#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CommonCurve;
class chainsaw::FloatAnimationCounter;
#pragma pack(push, 1)
class chainsaw::GmFallingPillar : public chainsaw::GmBase {
public:
    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _StartRotZ; // 0x80
    float _EndRotZ; // 0x84
    chainsaw::CommonCurve* _RotZCurve; // 0x88
    float _MoveTime; // 0x90
    int32_t _Routine; // 0x94
    bool _Start; // 0x98
    char pad_99[0x7];
    chainsaw::FloatAnimationCounter* _RotZAnim; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
