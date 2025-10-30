#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::DropItem;
class chainsaw::HitController;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::DropItemDisplay : public chainsaw::AppBehaviorBase {
public:
    float _AccelFalldown; // 0x50
    float _SpeedFallDown; // 0x54
    float _BottomHeight; // 0x58
    char pad_5c[0x4];
    chainsaw::HitController* _HitCtrl; // 0x60
    chainsaw::PortrayalSettings* _Portrayal; // 0x68
    chainsaw::DropItem* _DropItem; // 0x70
}; // Size: 0x78
#pragma pack(pop)
