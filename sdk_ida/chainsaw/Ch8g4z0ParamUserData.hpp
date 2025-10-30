#pragma once
#include ".\EnemyCommonParamUserData.hpp"
class Param;
#pragma pack(push, 1)
class chainsaw::Ch8g4z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    float _RushTime; // 0x1b0
    char pad_1b4[0x4];
    chainsaw::Ch8g4z0BodyUpdater::FrontObstacleChecker::Param* _FrontObstacleSensorParam; // 0x1b8
}; // Size: 0x1c0
#pragma pack(pop)
