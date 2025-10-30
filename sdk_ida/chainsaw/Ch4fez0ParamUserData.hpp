#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyCommonParamUserData.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
class _0;
class chainsaw::NameHash;
class MotionMoveDirectionSettings;
class chainsaw::WeaponCategory__;
class chainsaw::character::ch4fez0::EndMoveInfo;
class chainsaw::character::ch4fez0::Ch4fez0AddDamageMotionSettings;
class chainsaw::character::ch4fez0::HitPointRateSectionSetting__;
class chainsaw::FootLockDriverUserData;
class PositionSettings__;
class System::ValueTuple_2__System::Single__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null_8536999418137801101;
#pragma pack(push, 1)
class chainsaw::Ch4fez0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    class EnumTypeData_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__Publ2620850461730269699 {
                public:
                    _0* _Type; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class EnumTypeData_1_chainsaw {
    public:
        class character {
        public:
            class BodyPartsCategory_ {
            public:
                char pad_0[0x10];
                int32_t _Type; // 0x10
            }; // Size: 0x14

        }; // Size: 0x0

    }; // Size: 0x0

    class EnumTypeData_1__0_ {
    public:
        _0* _Type; // 0x0
    }; // Size: 0x8

    class NumData_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__PublicKey5611122676775366202 {
                public:
                    int32_t _Num; // 0x0
                }; // Size: 0x4

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class NumData_1_chainsaw {
    public:
        class character {
        public:
            class BodyPartsCategory_ {
            public:
                char pad_0[0x14];
                int32_t _Num; // 0x14
            }; // Size: 0x18

        }; // Size: 0x0

    }; // Size: 0x0

    class NumData_1__chainsaw {
    public:
        class character {
        public:
            class BodyPartsCategory__application__Version=9045580019611479734 {
            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class VoiceIntervalData : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _Name; // 0x10
        float _Time; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class VoiceIntervalData__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    float _MotionSpeed; // 0x1b0
    char pad_1b4[0x4];
    chainsaw::character::ch4fez0::EndMoveInfo* _EndMoveInfo; // 0x1b8
    via::Range _TakeDistanceAngle; // 0x1c0
    via::Range _ApproachAngle; // 0x1d8
    via::Range _SideStepAngle; // 0x1f0
    char pad_208[0x4];
    float _AroundStepShieldingTime; // 0x20c
    float _AroundStepIntervalTime; // 0x210
    uint32_t _HitPointRateSectionAroundStepFilter; // 0x214
    chainsaw::Ch4fez0BodyUpdater::MotionMoveDirectionSettings* _MotionMoveDirection; // 0x218
    chainsaw::Ch4fez0ParamUserData::NumData_1__chainsaw::character::BodyPartsCategory__application__Version=9045580019611479734* _StoppingRate; // 0x220
    via::Range _DownTime; // 0x228
    System::Nullable_1_System::Single_ _FirstHitPointRateSectionSkipTime; // 0x240
    chainsaw::WeaponCategory__* _IgnoreStockAmmoWeapons; // 0x258
    int32_t _AddAmmoByDamage; // 0x260
    int32_t _DamagedOpenEyeTime; // 0x264
    int32_t _ChanceTimeDamage; // 0x268
    via::Range _IgnoreChanceTimeHpRate; // 0x26c
    char pad_284[0x4];
    float _ShotStopAngle; // 0x288
    int32_t _ShotTopHitCount; // 0x28c
    int32_t _SameTimeShotCount; // 0x290
    float _ShotTimeInterval; // 0x294
    float _ShotRandomDegree; // 0x298
    int32_t _AmmoMin; // 0x29c
    float _PlayerOn2FTimeMax; // 0x2a0
    float _FirstStrongAttackPlayerOn2FTimeRate; // 0x2a4
    float _StrongTentacleStartMotionSpeed; // 0x2a8
    float _StrongTentacleIntervalTime; // 0x2ac
    float _StrongTentacleReturnMotionSpeed; // 0x2b0
    char pad_2b4[0x4];
    chainsaw::Ch4fez0StrongTentacle::PositionSettings__* _StrongTentaclePositionSettings; // 0x2b8
    float _GroundAttackNeedSpace; // 0x2c0
    float _GroundAttackAvoidRange; // 0x2c4
    float _ForbidLongRangeAttackTime; // 0x2c8
    float _ShieldingRotationRate; // 0x2cc
    float _PillarDistance1F; // 0x2d0
    float _PillarDistance2F; // 0x2d4
    float _AttackPillarStompDistance; // 0x2d8
    float _PillarTime; // 0x2dc
    float _Pillar1FStompRange; // 0x2e0
    int32_t _GrapplePushCount; // 0x2e4
    float _FatalRange; // 0x2e8
    float _NearFatalRange; // 0x2ec
    float _LastFatalHpRate; // 0x2f0
    float _ChanceTimeDamageRate; // 0x2f4
    float _LastNearFatalRange; // 0x2f8
    float _LastFatalDownTimeRate; // 0x2fc
    System::ValueTuple_2__System::Single__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null_8536999418137801101* _HitpointRatioVoiceSettings; // 0x300
    chainsaw::Ch4fez0ParamUserData::VoiceIntervalData__* _VoiceIntervalDataList; // 0x308
    float _TentacleWaitMotionSpeedCycleRate; // 0x310
    via::Range _TentacleWaitMotionSpeedRange; // 0x314
}; // Size: 0x32c
#pragma pack(pop)
