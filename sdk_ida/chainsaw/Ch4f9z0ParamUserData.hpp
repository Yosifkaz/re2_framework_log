#pragma once
#include "..\via\Range.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\via\vec3.hpp"
#include ".\EnemyCommonParamUserData.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NameHash;
class chainsaw::FootLockDriverUserData;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    class FastWalk : public chainsaw::AppObjectBase {
    public:
        float _HpRate; // 0x10
        float _Distance; // 0x14
    }; // Size: 0x18

    class ThrowRock : public chainsaw::AppObjectBase {
    public:
        bool _ThrowingToTarget; // 0x10
        char pad_11[0x3];
        float _RadiusX; // 0x14
        float _RadiusY; // 0x18
    }; // Size: 0x1c

    class GrappleHookShot : public chainsaw::AppObjectBase {
    public:
        bool _Enable; // 0x10
        char pad_11[0x3];
        float _DelayTime; // 0x14
    }; // Size: 0x18

    class AttackCancelDamageTable : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* AttackActionName; // 0x10
        int32_t Damage; // 0x18
        char pad_1c[0x4];
        chainsaw::NameHash* RankKeyName; // 0x20
    }; // Size: 0x28

    class AttackCancelDamageTable__ {
    }; // Size: 0x0

    class BuildingAttackRate : public chainsaw::AppObjectBase {
    public:
        via::Range _HpRange; // 0x10
    }; // Size: 0x28

    class BuildingAttackRate__ {
    }; // Size: 0x0

    class BuildAttackRateCalcType__ {
    }; // Size: 0x0

    class BuildAttackRateCalcType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Range _RockGetPlayerLengthRange; // 0x1b0
    float _AttackRunTargetPosFixDist; // 0x1c8
    via::Range _AttackRunWaitTime; // 0x1cc
    int32_t _NormalWeakWinceRate; // 0x1e4
    via::Range _ChanceModeTime; // 0x1e8
    float _FatalKnifeTime; // 0x200
    float _FatalDownTime; // 0x204
    int32_t _FatalDownDamage; // 0x208
    float _AttackJumpCorrectDist; // 0x20c
    bool _AutoFootLockEnable; // 0x210
    char pad_211[0x7];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x218
    via::vec3 _GatePosition; // 0x220
    via::Range _StealthKillAngle; // 0x23c
    float _DefaultWince; // 0x254
    chainsaw::Ch4f9z0ParamUserData::FastWalk* _FastWalk; // 0x258
    chainsaw::Ch4f9z0ParamUserData::ThrowRock* _ThrowRock; // 0x260
    bool _KeepExposedWeak; // 0x268
    char pad_269[0x7];
    chainsaw::Ch4f9z0ParamUserData::GrappleHookShot* _GrappleHookShot; // 0x270
    chainsaw::Ch4f9z0ParamUserData::AttackCancelDamageTable__* _AttackCancelTable; // 0x278
    System::Nullable_1_System::Int32_ _CommonDamageReactionValue; // 0x280
    float _FirstBuildAttackRate; // 0x298
    int32_t _BuildAttackRateCalcType; // 0x29c
    float _FinishFatalDownHpRate; // 0x2a0
    float _DashAttackWallHitAngle; // 0x2a4
    float _DashAttackSafetyTime; // 0x2a8
    float _MoveSpeedRate; // 0x2ac
    float _MoveFastSpeedRate; // 0x2b0
    char pad_2b4[0xc];
}; // Size: 0x2c0
#pragma pack(pop)
