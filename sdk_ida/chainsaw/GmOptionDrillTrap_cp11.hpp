#pragma once
#include ".\GmOption.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GmOptionDrillTrap_cp11 : public chainsaw::GmOption {
public:
    float SpeedPerSecAssisted; // 0x50
    float SpeedPerSecStanderd; // 0x54
    float SpeedPerSecHardcore; // 0x58
    float SpeedPerSecProfessional; // 0x5c
    float TargetPosZ; // 0x60
    float TimeElabpsedSec; // 0x64
    System::String* TimeElapsedKey; // 0x68
    float SetFlagTargetPosZ; // 0x70
    char pad_74[0x4];
    System::String* TargetPosKey; // 0x78
}; // Size: 0x80
#pragma pack(pop)
