#pragma once
#include ".\EnemyCommonParamUserData.hpp"
class Param;
class chainsaw::Ch8g3z0MoveStageSettingsUserdata;
#pragma pack(push, 1)
class chainsaw::Ch8g3z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    chainsaw::Ch8g3z0BodyUpdater::FrontObstacleChecker::Param* _FrontObstacleSensorParam; // 0x1b0
    float _HateNoAttackTime; // 0x1b8
    float _BurnedLifeLimitTime; // 0x1bc
    float _BurnEffectLifeTime; // 0x1c0
    float _PLHateUpTime; // 0x1c4
    float _EMHostileTime; // 0x1c8
    float _BattleCoolTime; // 0x1cc
    bool _UseForceBattleDamageCounter; // 0x1d0
    char pad_1d1[0x3];
    int32_t _ForceBattleDamageCount; // 0x1d4
    chainsaw::Ch8g3z0MoveStageSettingsUserdata* _MoveSettingsUserData; // 0x1d8
}; // Size: 0x1e0
#pragma pack(pop)
