#pragma once
#include ".\Ch1c0SubStateBase.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1c0SubState_Ch2a1z0Escape;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1c0SubState_Ch2a1z0Escape : public chainsaw::Ch1c0SubStateBase {
public:
    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        float dist; // 0x10
        char pad_14[0x4];
        chainsaw::Ch1c0SubState_Ch2a1z0Escape* __4__this; // 0x18
    }; // Size: 0x20

    class PrincessEscapeConvType__ {
    }; // Size: 0x0

    class PrincessEscapeConvType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _forceTargetAgentDetectRad_k__BackingField; // 0x28
    float convTimer; // 0x2c
    bool convFlag; // 0x30
    bool purgeFlag; // 0x31
    bool KidnapFarFlag; // 0x32
    bool InGunLineFlag; // 0x33
    bool completeKidnappedDistance; // 0x34
    char pad_35[0xb];
    via::vec3 escapeDestination; // 0x40
    bool gameoverOccupiedWaiting; // 0x5c
    bool gameoverOccupied; // 0x5d
    char pad_5e[0x2];
    chainsaw::Timer* _VibrationTimer; // 0x60
    chainsaw::Timer* _KidnapGameOverTimer_k__BackingField; // 0x68
    float _KidnapGaugeGoalRateMax_k__BackingField; // 0x70
    float _KidnapGoalRateMax_k__BackingField; // 0x74
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)
