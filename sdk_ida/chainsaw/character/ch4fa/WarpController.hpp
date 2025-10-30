#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::Ch4faHeadUpdaterBase;
class System::Action;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::WarpController : public chainsaw::AppObjectBase {
public:
    class WarpType__ {
    }; // Size: 0x0

    class State__ {
    }; // Size: 0x0

    class WarpType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsExecWarp_k__BackingField; // 0x10
    bool _IsInterval_k__BackingField; // 0x11
    char pad_12[0x6];
    System::Action* OnClear; // 0x18
    chainsaw::Ch4faHeadUpdaterBase* _HeadUpdater_k__BackingField; // 0x20
    int32_t _WarpType; // 0x28
    float _IntervalTime; // 0x2c
    float _HidingTime; // 0x30
    float _WarpAfterWaitTime; // 0x34
    bool _IsWaitEndFromDamage; // 0x38
    bool _IsWaitEndFromInsideCamera; // 0x39
    char pad_3a[0x2];
    float _WaitEndFromInsideCameraTime; // 0x3c
    int32_t _State; // 0x40
    float _Timer; // 0x44
    float _IntervalTimer; // 0x48
    float _InsideCameraTimer; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
