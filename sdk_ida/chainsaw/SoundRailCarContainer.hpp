#pragma once
#include ".\SoundGimmickContainer.hpp"
class chainsaw::GmRailCar;
class chainsaw::SoundPlayerContainer;
#pragma pack(push, 1)
class chainsaw::SoundRailCarContainer : public chainsaw::SoundGimmickContainer {
public:
    chainsaw::GmRailCar* _RailCar; // 0x150
    chainsaw::SoundPlayerContainer* _PlayerContainer; // 0x158
    chainsaw::SoundPlayerContainer* _PartnerContainer; // 0x160
    float _TiltThresholdMax; // 0x168
    float _TiltThresholdMin; // 0x16c
    bool _Tilt; // 0x170
    bool _SetState; // 0x171
    char pad_172[0x6];
}; // Size: 0x178
#pragma pack(pop)
