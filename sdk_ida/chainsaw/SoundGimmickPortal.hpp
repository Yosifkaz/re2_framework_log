#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::SoundPortalApp;
class chainsaw::SoundSpatialAudioManagerApp;
class chainsaw::SoundUpdateTimer;
#pragma pack(push, 1)
class chainsaw::SoundGimmickPortal : public chainsaw::AppBehaviorBase {
public:
    chainsaw::SoundPortalApp* _Portal; // 0x50
    chainsaw::SoundSpatialAudioManagerApp* _SpMgr; // 0x58
    bool _RegisteredPortal; // 0x60
    char pad_61[0x7];
    chainsaw::SoundUpdateTimer* _ListenerDistanceUpdater; // 0x68
    float _UpdateIntervalSec; // 0x70
    float _ListenerDistance; // 0x74
    float _NearbyThreshold; // 0x78
    bool _NearbyPortal; // 0x7c
    char pad_7d[0x3];
}; // Size: 0x80
#pragma pack(pop)
