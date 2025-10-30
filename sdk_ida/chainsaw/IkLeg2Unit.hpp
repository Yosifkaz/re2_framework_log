#pragma once
#include "..\System\Enum.hpp"
#include ".\AnimationControlUnit.hpp"
class via::motion::IkLeg2;
#pragma pack(push, 1)
class chainsaw::IkLeg2Unit : public chainsaw::AnimationControlUnit {
public:
    class ControlType__ {
    }; // Size: 0x0

    class FootType__ {
    }; // Size: 0x0

    class FootType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::motion::IkLeg2* _IkLeg2_k__BackingField; // 0x50
    int32_t _FootSkip; // 0x58
    int32_t _FootLock; // 0x5c
    int32_t _FootLockFromExtra; // 0x60
    bool _IsLockedFromTrack; // 0x64
    bool _SkipFootLockRequest; // 0x65
    char pad_66[0x2];
    float _ControlTypeChageInterpTimer; // 0x68
    float _CurrentGroundAdjustBlendRate; // 0x6c
    float _OldGroundAdjustBlendRate; // 0x70
    float _DefaultAdjustCenterPushUpFadeFrame; // 0x74
    bool _IsOverwriteAdjustCenterPushUpFadeFrame; // 0x78
    char pad_79[0x3];
    int32_t _CurrentControlType; // 0x7c
    int32_t _OldControlType; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
