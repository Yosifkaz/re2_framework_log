#pragma once
#include "..\share\AppBehaviorBase.hpp"
class soundlib::SoundManagerSettings;
class chainsaw::SoundSpatialAudioManagerApp;
class chainsaw::SoundGame10ManagerSettings;
class chainsaw::SoundGame10Manager;
#pragma pack(push, 1)
class chainsaw::SoundGame10ManagerBehavior : public share::AppBehaviorBase {
public:
    soundlib::SoundManagerSettings* _Settings; // 0x50
    chainsaw::SoundGame10ManagerSettings* _Game10Settings; // 0x58
    chainsaw::SoundGame10Manager* _Mgr; // 0x60
    chainsaw::SoundSpatialAudioManagerApp* _SpMgr; // 0x68
    float _ElapsedSec; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
