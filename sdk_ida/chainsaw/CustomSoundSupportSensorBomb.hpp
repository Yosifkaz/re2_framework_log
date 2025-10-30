#pragma once
#include ".\CustomSoundSupportNearCall.hpp"
class chainsaw::GmSensorBomb;
#pragma pack(push, 1)
class chainsaw::CustomSoundSupportSensorBomb : public chainsaw::CustomSoundSupportNearCall {
public:
    chainsaw::GmSensorBomb* _SensorBomb; // 0x88
}; // Size: 0x90
#pragma pack(pop)
