#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1f1z0ParamUserData::GameRankHp_;
class _0;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    class GameRankHp : public chainsaw::AppObjectBase {
    public:
        int32_t GameRank; // 0x10
        int32_t MaxHp; // 0x14
    }; // Size: 0x18

    class GameRankHp__ {
    }; // Size: 0x0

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

    bool GameRankHpEnable; // 0x1b0
    char pad_1b1[0x7];
    System::Collections::Generic::List_1_chainsaw::Ch1f1z0ParamUserData::GameRankHp_* GameRankHpList; // 0x1b8
    float _MotionSpeed; // 0x1c0
    float _DetourRate; // 0x1c4
    chainsaw::Ch1f1z0ParamUserData::NumData_1__chainsaw::character::BodyPartsCategory__application__Version=9045580019611479734* _StoppingRate; // 0x1c8
    via::Range _DownTime; // 0x1d0
    float _NoticePointOffsetY; // 0x1e8
    char pad_1ec[0x4];
}; // Size: 0x1f0
#pragma pack(pop)
