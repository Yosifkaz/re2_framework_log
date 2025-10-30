#pragma once
#include ".\CustomManualMoveControllerBase.hpp"
class chainsaw::CustomManualMove;
class chainsaw::SoundContainerApp;
class via::Joint;
class chainsaw::PortrayalSettings;
class System::String;
#pragma pack(push, 1)
class chainsaw::CustomWallClock : public chainsaw::CustomManualMoveControllerBase {
public:
    chainsaw::CustomManualMove* _SelfCustomManualMove; // 0x68
    chainsaw::SoundContainerApp* _Sound; // 0x70
    chainsaw::PortrayalSettings* _Port; // 0x78
    System::String* _ShortJointName; // 0x80
    System::String* _LongJointName; // 0x88
    via::Joint* _ShortJoint; // 0x90
    via::Joint* _LongJoint; // 0x98
    float _ShortRoll; // 0xa0
    float _LongRoll; // 0xa4
    float _LongSpeed; // 0xa8
    float _Movetime; // 0xac
    float _MovetimeCounter; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
