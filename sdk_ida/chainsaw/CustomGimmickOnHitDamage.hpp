#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::HitController;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomGimmickOnHitDamage : public chainsaw::AppBehaviorBase {
public:
    chainsaw::HitController* _HitCtrl; // 0x50
    chainsaw::PortrayalSettings* _Port; // 0x58
}; // Size: 0x60
#pragma pack(pop)
