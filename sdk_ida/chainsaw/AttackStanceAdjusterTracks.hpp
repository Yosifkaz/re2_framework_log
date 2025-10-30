#pragma once
#include ".\AppTracksBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::AttackStanceAdjusterTracks : public chainsaw::AppTracksBase {
public:
    class AngleRates : public chainsaw::AppObjectBase {
    public:
        float PitchPlus; // 0x10
        float PitchMinus; // 0x14
        float Yaw; // 0x18
    }; // Size: 0x1c

    class AttackStanceRequest : public chainsaw::AppObjectBase {
    public:
        int32_t _RequestMode; // 0x10
        float _Frame; // 0x14
        bool _DisableArmFit; // 0x18
        char pad_19[0x7];
        chainsaw::AttackStanceAdjusterTracks::AngleRates* _AngleRates; // 0x20
    }; // Size: 0x28

    class RequestMode__ {
    }; // Size: 0x0

    class RequestStatus__ {
    }; // Size: 0x0

    class RequestMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RequestStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_14[0x4];
    chainsaw::AttackStanceAdjusterTracks::AttackStanceRequest* _EnableAttackStanceAdjust; // 0x18
}; // Size: 0x20
#pragma pack(pop)
