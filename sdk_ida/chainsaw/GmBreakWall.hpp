#pragma once
#include ".\GmBase.hpp"
class via::motion::Motion__;
class DamageInfo;
class chainsaw::GmBreakWallUserdata;
class System::Action_1_System::String_;
class via::motion::MotionFsm2__;
class chainsaw::AIMapEffectorApplier;
class chainsaw::PortrayalSettings;
class chainsaw::CheckFlagSettings;
class System::Collections::Generic::List_1_System::String_;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::GmBreakWall : public chainsaw::GmBase {
public:
    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
    }; // Size: 0x18

    bool _ApprovedBreakDownByCrane_k__BackingField; // 0x80
    char pad_81[0x7];
    System::Action_1_System::String_* OnCallPortrayal; // 0x88
    chainsaw::GmBreakWallUserdata* _Userdata; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0xa0
    via::motion::Motion__* _WallMotions; // 0xa8
    via::motion::MotionFsm2__* _WallMotionFsms; // 0xb0
    bool _IsBroken; // 0xb8
    char pad_b9[0x7];
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0xc0
    bool _AlreadyBroken; // 0xc8
    char pad_c9[0x7];
    System::Collections::Generic::List_1_System::String_* _AIMapKey; // 0xd0
    chainsaw::HitController* _HitController; // 0xd8
    int64_t _NowWallScaledHP; // 0xe0
    int64_t _TotalScaledDamageFromWeapon; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
