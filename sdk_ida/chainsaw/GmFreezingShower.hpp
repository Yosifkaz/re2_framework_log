#pragma once
#include "..\System\Enum.hpp"
#include ".\GmBase.hpp"
class chainsaw::GmOptionFreezingShower;
class chainsaw::CheckFlagSettings;
class via::physics::Collider__;
class chainsaw::PortrayalSettings;
class chainsaw::AIMapEffectorApplier;
class System::Collections::Generic::List_1_chainsaw::GmFreezingShowerButton_;
class chainsaw::HitController;
class System::Collections::Generic::List_1_chainsaw::GmFreezingShowerPipe_;
class Param;
#pragma pack(push, 1)
class chainsaw::GmFreezingShower : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::physics::Collider__* _ColAtk; // 0x80
    via::physics::Collider__* _ColOuter; // 0x88
    chainsaw::AIMapEffectorApplier* _AIMapEffApp; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::HitController* _HitCtrl; // 0xa0
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0xa8
    chainsaw::GmOptionFreezingShower* _Option; // 0xb0
    System::Collections::Generic::List_1_chainsaw::GmFreezingShowerButton_* _Button; // 0xb8
    System::Collections::Generic::List_1_chainsaw::GmFreezingShowerPipe_* _Pipe; // 0xc0
    chainsaw::CheckFlagSettings::Param* _CheckBossDead; // 0xc8
    bool _BossDead; // 0xd0
    char pad_d1[0x3];
    int32_t _Routine; // 0xd4
    int32_t _Rno0_k__BackingField; // 0xd8
    float _Cnt_k__BackingField; // 0xdc
}; // Size: 0xe0
#pragma pack(pop)
