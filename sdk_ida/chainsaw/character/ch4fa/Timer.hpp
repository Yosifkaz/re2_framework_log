#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch4fa::Timer::TimerData_;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::Timer : public chainsaw::AppObjectBase {
public:
    class TimerData : public chainsaw::AppObjectBase {
    public:
        uint32_t _TimerHash_k__BackingField; // 0x10
        float _Timer_k__BackingField; // 0x14
        float _StartTimer_k__BackingField; // 0x18
        float _EndTimer_k__BackingField; // 0x1c
        bool _IsCountDown_k__BackingField; // 0x20
        bool _IsEnd_k__BackingField; // 0x21
        char pad_22[0x2];
    }; // Size: 0x24

    class TimerData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::character::ch4fa::Timer::TimerData_* TimerList; // 0x10
}; // Size: 0x18
#pragma pack(pop)
