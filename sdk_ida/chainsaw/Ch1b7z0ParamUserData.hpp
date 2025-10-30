#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::FireTimerParam_;
class _0;
class chainsaw::character::ch1b7z0::ThinkType4ChParam;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::StepAnimationCurveInfo_;
class chainsaw::character::ch1b7z0::StepManagerParam;
class System::Collections::Generic::List_1_chainsaw::NameHash_;
class chainsaw::character::ch1b7z0::StepModeParam;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::ThinkTypeInfo_;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::MessageParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::MessageCategoryParam_;
class chainsaw::character::ch1b7z0::ThinkType3Param;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::CancelAttackCategoryParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::AttackTableParam_;
class chainsaw::FootLockDriverUserData;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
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

    class __c__DisplayClass189_0 {
    public:
        char pad_0[0x10];
        int32_t SetThinkType; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass190_0 {
    public:
        char pad_0[0x10];
        int32_t CheckType; // 0x10
    }; // Size: 0x14

    float _MotionSpeed; // 0x1b0
    float _DetourRate; // 0x1b4
    chainsaw::Ch1b7z0ParamUserData::NumData_1__chainsaw::character::BodyPartsCategory__application__Version=9045580019611479734* _StoppingRate; // 0x1b8
    via::Range _DownTime; // 0x1c0
    int32_t _JustPer; // 0x1d8
    char pad_1dc[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::StepAnimationCurveInfo_* _StepAnimCurveList; // 0x1e0
    chainsaw::character::ch1b7z0::StepModeParam* _StepModeParameter; // 0x1e8
    chainsaw::character::ch1b7z0::StepManagerParam* _StepManagerParameter; // 0x1f0
    chainsaw::character::ch1b7z0::ThinkType4ChParam* _ChangeType4A; // 0x1f8
    chainsaw::character::ch1b7z0::ThinkType4ChParam* _ChangeType4B; // 0x200
    chainsaw::character::ch1b7z0::ThinkType4ChParam* _ChangeTypeKnife; // 0x208
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::MessageParam_* _MessList; // 0x210
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::MessageCategoryParam_* _MessageCategory; // 0x218
    chainsaw::character::ch1b7z0::ThinkType3Param* _Type3Param; // 0x220
    chainsaw::character::ch1b7z0::ThinkType3Param* _Type1Param; // 0x228
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::FireTimerParam_* _FireTimerList; // 0x230
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::CancelAttackCategoryParam_* _CancelAttackCategoryList; // 0x238
    System::Collections::Generic::List_1_chainsaw::character::ch1b7z0::AttackTableParam_* _AttackTableList; // 0x240
    int32_t _KnifeReduceGrappleEscape; // 0x248
    float _BowSpeed; // 0x24c
    float _BulletSpeed; // 0x250
    int32_t _cntKnife; // 0x254
    float _LongBattleModeTime; // 0x258
    float _LongBattleModeEndTime; // 0x25c
    float _LongBattleModeNearLength; // 0x260
    float _RushModeAttackDamageRate; // 0x264
    System::Collections::Generic::List_1_chainsaw::NameHash_* _NoVoiceAttackHitKeyNameList; // 0x268
    float _ForceHitRotRange; // 0x270
    bool _AutoFootLockEnable; // 0x274
    char pad_275[0x3];
    chainsaw::FootLockDriverUserData* _FootLockDriverUserData; // 0x278
}; // Size: 0x280
#pragma pack(pop)
