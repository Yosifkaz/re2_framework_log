#pragma once
#include ".\HudShaderBaseGuiBehavior.hpp"
class chainsaw::PartnerNPCGuiControllerBase;
#pragma pack(push, 1)
class chainsaw::NPCHudBaseGuiBehavior : public chainsaw::HudShaderBaseGuiBehavior {
public:
    bool _RequestDrawOffByController_k__BackingField; // 0x1f0
    char pad_1f1[0x7];
    chainsaw::PartnerNPCGuiControllerBase* _NPCController; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
