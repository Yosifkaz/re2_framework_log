#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_LightFor_d6z0 : public chainsaw::AppBehaviorBase {
public:
    bool _OnHitEnemy; // 0x50
    char pad_51[0x7];
    chainsaw::PortrayalSettings* _Portrayal; // 0x58
}; // Size: 0x60
#pragma pack(pop)
