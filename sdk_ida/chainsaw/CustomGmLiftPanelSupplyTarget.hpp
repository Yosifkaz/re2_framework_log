#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ContextID;
class chainsaw::GimmickContext;
#pragma pack(push, 1)
class chainsaw::CustomGmLiftPanelSupplyTarget : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ContextID* _PowerSupplyGimmick; // 0x50
    bool _IsEnabledWhenFlaggedThatPowerSupplyGimmick; // 0x58
    char pad_59[0x7];
    chainsaw::GimmickContext* _PowerSupplyGimmickContext; // 0x60
}; // Size: 0x68
#pragma pack(pop)
