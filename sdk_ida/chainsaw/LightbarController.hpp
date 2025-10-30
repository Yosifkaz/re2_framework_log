#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::LightbarControllerSettings;
#pragma pack(push, 1)
class chainsaw::LightbarController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::LightbarControllerSettings* _Settings; // 0x50
    float _PartnerKidnapTime; // 0x58
    float _PartnerCausionTime; // 0x5c
}; // Size: 0x60
#pragma pack(pop)
