#pragma once
#include ".\AnimationControlUnit.hpp"
#include "..\System\Enum.hpp"
class via::motion::IkLegSpine;
class via::userdata::VariableBoolHandle;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::IkLegSpineUnit : public chainsaw::AnimationControlUnit {
public:
    class FootTypeLegSpine__ {
    }; // Size: 0x0

    class FootTypeLegSpine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::motion::IkLegSpine* _IkLegSpine_k__BackingField; // 0x50
    int32_t __FootLock_k__BackingField; // 0x58
    int32_t _FootLockFromExtra; // 0x5c
    bool _IsLockedFromTrack; // 0x60
    bool _CheckOutAreaTrack; // 0x61
    bool DisableAfterFootLockBackLeft; // 0x62
    bool DisableAfterFootLockBackRight; // 0x63
    bool DisableAfterFootLockForeLeft; // 0x64
    bool DisableAfterFootLockForeRight; // 0x65
    char pad_66[0x2];
    via::userdata::VariableBoolHandle* _BackLeftHandle_k__BackingField; // 0x68
    via::userdata::VariableBoolHandle* _BackRightHandle_k__BackingField; // 0x70
    via::userdata::VariableBoolHandle* _FrontLeftHandle_k__BackingField; // 0x78
    via::userdata::VariableBoolHandle* _FrontRightHandle_k__BackingField; // 0x80
    bool _getVariable; // 0x88
    char pad_89[0x7];
    via::vec3__* _MotionPosList; // 0x90
    via::vec3__* _InAreaLastFootPosList; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
