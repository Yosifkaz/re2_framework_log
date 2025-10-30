#pragma once
#include ".\WeaponIgnitionController.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Wp5806Updater : public chainsaw::WeaponIgnitionController {
public:
    chainsaw::Ch1c0BodyUpdaterCommon* _BodyUpdater; // 0x78
    chainsaw::HitController* _HitController; // 0x80
    float explosionTimer; // 0x88
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
