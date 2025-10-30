#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_AdjustAvoidLegHoldTrap : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _InterpolateFrame; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
