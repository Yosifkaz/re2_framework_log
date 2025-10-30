#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::effect::lensflare::LensflarePlayer;
#pragma pack(push, 1)
class chainsaw::LensFlareController : public chainsaw::AppBehaviorBase {
public:
    class Activity : public via::clr::ManagedObject {
    public:
        bool Update; // 0x10
        bool Draw; // 0x11
    }; // Size: 0x12

    chainsaw::LensFlareController::Activity* TimelineActivity; // 0x50
    chainsaw::LensFlareController::Activity* OriginalActivity; // 0x58
    bool TimelineControlRegisted; // 0x60
    char pad_61[0x7];
    via::effect::lensflare::LensflarePlayer* _LensFlarePlayerRef; // 0x68
    bool _CurrentSleep; // 0x70
    bool _DisableOnPS4; // 0x71
    bool _ApplyPS4SettingsToOptimizedPCEnvironments; // 0x72
    char pad_73[0x5];
}; // Size: 0x78
#pragma pack(pop)
