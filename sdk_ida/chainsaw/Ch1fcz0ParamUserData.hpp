#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class chainsaw::character::ch1fcz0::Ch1fdz0ReturnAttackParam;
class _0;
class System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::Ch1fdz0AttackTableParam_;
class via::AnimationCurve;
class System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::Ch1fdz0ExecAttackTableParam_;
class chainsaw::character::ch1fcz0::DisableAttackFlagParam__;
#pragma pack(push, 1)
class chainsaw::Ch1fcz0ParamUserData : public chainsaw::EnemyCommonParamUserData {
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

    class __c__DisplayClass78_0 {
    public:
        char pad_0[0x10];
        uint32_t KeyName; // 0x10
    }; // Size: 0x14

    float _MotionSpeed; // 0x1b0
    float _DetourRate; // 0x1b4
    chainsaw::Ch1fcz0ParamUserData::NumData_1__chainsaw::character::BodyPartsCategory__application__Version=9045580019611479734* _StoppingRate; // 0x1b8
    via::Range _DownTime; // 0x1c0
    System::Collections::Generic::List_1_chainsaw::character::ch1fcz0::Ch1fdz0ExecAttackTableParam_* _ExecAttackTableList; // 0x1d8
    float _GranadeIntervalTime; // 0x1e0
    via::Range _GranadeAddRot; // 0x1e4
    char pad_1fc[0x4];
    via::AnimationCurve* _CoreColorRate; // 0x200
}; // Size: 0x208
#pragma pack(pop)
