#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmOMUnitSwordShutter;
class chainsaw::PortrayalSettings;
class Param;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::CustomGmShutter_JackCamera : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmOMUnitSwordShutter* _Om; // 0x50
    via::GameObject* _Body; // 0x58
    chainsaw::CheckFlagSettings::Param* _BanCameraJackFlag; // 0x60
    chainsaw::PortrayalSettings* _Port; // 0x68
    float _JackTime; // 0x70
    float _JackTimeCounter; // 0x74
    bool _TimerMoving; // 0x78
    char pad_79[0x7];
}; // Size: 0x80
#pragma pack(pop)
