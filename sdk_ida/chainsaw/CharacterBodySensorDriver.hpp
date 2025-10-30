#pragma once
#include ".\CharacterBodyDriver.hpp"
class chainsaw::TargetSensor;
class System::Action_1_chainsaw::SightAttentionArg_;
class System::Action_1_chainsaw::LightAttentionArg_;
class System::Action_1_chainsaw::HearingAttentionArg_;
class System::Action_1_chainsaw::TouchAttentionArg_;
class chainsaw::TargetMarker;
#pragma pack(push, 1)
class chainsaw::CharacterBodySensorDriver : public chainsaw::CharacterBodyDriver {
public:
    System::Action_1_chainsaw::SightAttentionArg_* OnSensorSighting; // 0x38
    System::Action_1_chainsaw::HearingAttentionArg_* OnSensorHearSound; // 0x40
    System::Action_1_chainsaw::TouchAttentionArg_* OnSensorTouch; // 0x48
    System::Action_1_chainsaw::LightAttentionArg_* OnSensorLighting; // 0x50
    chainsaw::TargetSensor* _TargetSensor_k__BackingField; // 0x58
    chainsaw::TargetMarker* _TargetMarker_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
