#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::HitController;
class via::motion::MotionFsm2;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmRailSwitch : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class SwitchType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SwitchType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Switch; // 0x84
    int32_t _SuccessSwitch; // 0x88
    bool _OnceDamage; // 0x8c
    bool _MoveEndFlag; // 0x8d
    char pad_8e[0x2];
    chainsaw::HitController* _HitCtrl; // 0x90
    via::motion::MotionFsm2* _MotFsm; // 0x98
    bool _MoveEnd; // 0xa0
    char pad_a1[0x7];
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
    uint32_t _Stinger; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
