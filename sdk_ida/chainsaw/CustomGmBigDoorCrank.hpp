#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ClapperboardSettings;
class via::GameObject;
class chainsaw::PortrayalSettings;
class via::Joint;
class chainsaw::GmHoldHandle;
#pragma pack(push, 1)
class chainsaw::CustomGmBigDoorCrank : public chainsaw::AppBehaviorBase {
public:
    float StopperOffset; // 0x50
    char pad_54[0x4];
    via::Joint* _JntStopper; // 0x58
    chainsaw::GmHoldHandle* _Crank; // 0x60
    chainsaw::PortrayalSettings* _BarPortrayal; // 0x68
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x70
    via::GameObject* _DispInOpenLock; // 0x78
    int32_t _Rno; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
