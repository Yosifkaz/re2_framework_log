#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1f8z0::ThinkTypeInfo_;
class _0;
class Sub20TentacleParam;
class via::AnimationCurve;
class MainTentacleParam;
class System::Collections::Generic::List_1_chainsaw::character::ch1f8z0::BeforeJumpAttackParam_;
class chainsaw::FootLockDriverUserData;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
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

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass132_0 {
    public:
        char pad_0[0x10];
        int32_t SetThinkType; // 0x10
    }; // Size: 0x14

    float _MotionSpeed; // 0x1b0
    float _DetourRate; // 0x1b4
    chainsaw::Ch1f8z0ParamUserData::NumData_1__chainsaw::character::BodyPartsCategory__application__Version=9045580019611479734* _StoppingRate; // 0x1b8
    via::Range _DownTime; // 0x1c0
    chainsaw::Ch1f8z0_MainTentacle::MainTentacleParam* _MainTentacleParam; // 0x1d8
    chainsaw::Ch1f8z0_20Tentacle::Sub20TentacleParam* _Sub20TentacleParam; // 0x1e0
    float _ChengeType1AHpRate; // 0x1e8
    char pad_1ec[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1f8z0::BeforeJumpAttackParam_* _BeforeJuampAttackList; // 0x1f0
    bool _AutoFootLockEnable; // 0x1f8
    char pad_1f9[0x7];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x200
    float _GroundTentacleIntervalTime; // 0x208
    float _DashAttackIntervalTime; // 0x20c
    float _DashAttackCheckLength; // 0x210
    float _BombDamageRate; // 0x214
    float _BackFootRifleDamageRate; // 0x218
    char pad_21c[0x4];
    via::AnimationCurve* _MoveSpeedRateCurve; // 0x220
}; // Size: 0x228
#pragma pack(pop)
