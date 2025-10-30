#pragma once
#include ".\EnemyCommonParamUserData.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1d6z0::WeakPointData_;
class System::Collections::Generic::List_1_chainsaw::character::ch1d6z0::RootApplyData_;
class chainsaw::FootLockDriverUserData;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    System::Collections::Generic::List_1_chainsaw::character::ch1d6z0::WeakPointData_* _WeakPointDataList; // 0x1b0
    float _PlayerAshleyAttackRate; // 0x1b8
    float _PlayerAshleyAttackSwordOverheadRotateRate; // 0x1bc
    float _LanternMoveSpeedRate; // 0x1c0
    float _NoLanternMoveSpeedRate; // 0x1c4
    float _OutCameraMoveSpeedRate; // 0x1c8
    float _OutCameraCheckDistance; // 0x1cc
    float _ParasiteAppearHPRatio; // 0x1d0
    int32_t _ParasiteAppearResetHP; // 0x1d4
    int32_t _ParasiteAppearCancelDamage; // 0x1d8
    float _ParasiteDamageRate; // 0x1dc
    float _HeatValueMax; // 0x1e0
    float _HeatEmStopValue; // 0x1e4
    float _HeatEmRestartValue; // 0x1e8
    float _HeatUpSpeedMax; // 0x1ec
    float _HeatUpSpeedMin; // 0x1f0
    float _HeatUpSpeedMinDist; // 0x1f4
    float _HeatDownSpeed; // 0x1f8
    float _HeatUpDamageEmbers; // 0x1fc
    float _HeatUpDamageFlamethrower; // 0x200
    char pad_204[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1d6z0::RootApplyData_* _RootApplyDataList; // 0x208
    float _TentaclesAppearanceRate; // 0x210
    bool _AutoFootLockEnable; // 0x214
    char pad_215[0x3];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x218
    float _MoveMotTreeAngleCoef; // 0x220
    float _MoveMotTreeRotateControlCoef; // 0x224
    float _TooCloseFlagDistance; // 0x228
    char pad_22c[0x4];
}; // Size: 0x230
#pragma pack(pop)
