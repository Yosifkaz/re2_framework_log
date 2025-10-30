#pragma once
#include ".\Ch1f8z0ContextBase.hpp"
#include "..\System\Guid.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::TimerFlagOnParam_;
class chainsaw::character::ch1fcz0::TmpSceFlagParam__;
#pragma pack(push, 1)
class chainsaw::Ch1fcz0Context : public chainsaw::Ch1f8z0ContextBase {
public:
    System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::TimerFlagOnParam_* TimeFlagOnList; // 0x360
    System::Guid TimerStartFlag2; // 0x368
    System::Guid DeathNotifyFlag; // 0x388
    float BodyPowerUpDamageRate; // 0x3a8
    char pad_3ac[0xc];
}; // Size: 0x3b8
#pragma pack(pop)
