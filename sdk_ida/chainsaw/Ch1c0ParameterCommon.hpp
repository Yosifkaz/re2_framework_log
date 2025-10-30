#pragma once
#include ".\EnemyCommonParameter.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::Ch1c0DamageRateUserData;
#pragma pack(push, 1)
class chainsaw::Ch1c0ParameterCommon : public chainsaw::EnemyCommonParameter {
public:
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater_k__BackingField; // 0xb0
    chainsaw::Ch1c0DamageRateUserData* _Ch1c0DamageRateUserData_k__BackingField; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
