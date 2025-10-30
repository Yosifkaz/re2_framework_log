#pragma once
#include ".\SoundGimmickPortal.hpp"
class chainsaw::GmMaintenanceShutter;
#pragma pack(push, 1)
class chainsaw::SoundMaintenanceShutterPortal : public chainsaw::SoundGimmickPortal {
public:
    bool _Opened; // 0x80
    char pad_81[0x7];
    chainsaw::GmMaintenanceShutter* _Shutter; // 0x88
}; // Size: 0x90
#pragma pack(pop)
