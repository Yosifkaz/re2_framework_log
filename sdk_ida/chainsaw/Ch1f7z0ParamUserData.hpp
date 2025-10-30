#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class _0;
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::MessageCategoryParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::ThinkTypeInfo_;
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::StepAnimationCurveInfo_;
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::MessageParam_;
class chainsaw::character::ch1f7z0::StepModeParam;
class chainsaw::character::ch1f7z0::StepManagerParam;
class chainsaw::FootLockDriverUserData;
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::AttackTableParam_;
class System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::CancelAttackCategoryParam_;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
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

    class __c__DisplayClass116_0 {
    public:
        char pad_0[0x10];
        int32_t SetThinkType; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass117_0 {
    public:
        char pad_0[0x10];
        int32_t CheckType; // 0x10
    }; // Size: 0x14

    float _MotionSpeed; // 0x1b0
    float _DetourRate; // 0x1b4
    chainsaw::Ch1f7z0ParamUserData::NumData_1__chainsaw::character::BodyPartsCategory__application__Version=9045580019611479734* _StoppingRate; // 0x1b8
    via::Range _DownTime; // 0x1c0
    System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::StepAnimationCurveInfo_* _StepAnimCurveList; // 0x1d8
    chainsaw::character::ch1f7z0::StepModeParam* _StepModeParameter; // 0x1e0
    chainsaw::character::ch1f7z0::StepManagerParam* _StepManagerParameter; // 0x1e8
    System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::MessageParam_* _MessList; // 0x1f0
    System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::MessageCategoryParam_* _MessageCategory; // 0x1f8
    System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::CancelAttackCategoryParam_* _CancelAttackCategoryList; // 0x200
    System::Collections::Generic::List_1_chainsaw::character::ch1f7z0::AttackTableParam_* _AttackTableList; // 0x208
    float _SecondHpRate; // 0x210
    via::Range _ShieldUpDownHp; // 0x214
    char pad_22c[0x4];
}; // Size: 0x230
#pragma pack(pop)
