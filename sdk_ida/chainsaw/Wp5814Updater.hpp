#pragma once
#include ".\WeaponIgnitionController.hpp"
class chainsaw::WeaponID__;
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Wp5814Updater : public chainsaw::WeaponIgnitionController {
public:
    int32_t _WeaponID; // 0x78
    char pad_7c[0x4];
    chainsaw::WeaponID__* _WeaponIDs; // 0x80
    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater; // 0x88
    chainsaw::HitController* _HitController; // 0x90
}; // Size: 0x98
#pragma pack(pop)
