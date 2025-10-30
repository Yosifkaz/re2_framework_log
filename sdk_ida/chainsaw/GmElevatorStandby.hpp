#pragma once
#include ".\GmElevatorWithItem.hpp"
class chainsaw::SetFlagSettings;
class chainsaw::InteractTriggerFlag;
class chainsaw::GmElevatorStandby;
#pragma pack(push, 1)
class chainsaw::GmElevatorStandby : public chainsaw::GmElevatorWithItem {
public:
    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerFlag* tr_flag; // 0x10
        chainsaw::GmElevatorStandby* __4__this; // 0x18
    }; // Size: 0x20

    chainsaw::SetFlagSettings* _SetFlag; // 0x230
    int32_t _StandbyFloor; // 0x238
    int32_t _NextFloor; // 0x23c
    float _SetSpeed; // 0x240
    float _DefSpeed; // 0x244
}; // Size: 0x248
#pragma pack(pop)
