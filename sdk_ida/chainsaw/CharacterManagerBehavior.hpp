#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::EnemyDeadBodyManagerParamUserData;
class chainsaw::EnemyLinkRangeParamUserData;
class chainsaw::EnemyCommonOptionUserData;
class chainsaw::EnemyScaleTableUserData;
#pragma pack(push, 1)
class chainsaw::CharacterManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::EnemyCommonOptionUserData* _EnemyCommonOption; // 0x50
    chainsaw::EnemyScaleTableUserData* _EnemyScaleTable; // 0x58
    chainsaw::EnemyLinkRangeParamUserData* _EnemyLinkRangeParam; // 0x60
    chainsaw::EnemyDeadBodyManagerParamUserData* _EnemyDeadBodyManagerParamUserData; // 0x68
}; // Size: 0x70
#pragma pack(pop)
