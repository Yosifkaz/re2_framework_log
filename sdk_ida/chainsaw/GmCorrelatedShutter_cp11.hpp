#pragma once
#include ".\GmCorrelatedShutterBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::GmHoldHandle_cp11;
class chainsaw::GmCorrelatedShutter_cp11;
class Coord__;
class chainsaw::InteractTriggerKey;
class via::GameObject;
class chainsaw::PlayerBaseContext;
class via::GameObject__;
#pragma pack(push, 1)
class chainsaw::GmCorrelatedShutter_cp11 : public chainsaw::GmCorrelatedShutterBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass18_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCorrelatedShutter_cp11* __4__this; // 0x10
        chainsaw::InteractTriggerKey* tr_key; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCorrelatedShutter_cp11* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* context; // 0x30
    }; // Size: 0x38

    class DIRECTION__ {
    }; // Size: 0x0

    class DIRECTION : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float enableHeight; // 0x190
    float cantHeight; // 0x194
    bool IsUseNullOffset; // 0x198
    char pad_199[0x7];
    chainsaw::GimmickUtillity::Coord__* Offset; // 0x1a0
    float PassedFallPlaySpeed; // 0x1a8
    float PassedFastSecond; // 0x1ac
    int32_t enterDirection; // 0x1b0
    char pad_1b4[0x4];
    chainsaw::GmHoldHandle_cp11* _HandleCp11; // 0x1b8
    bool _IsActivateDoubleSpeed; // 0x1c0
    char pad_1c1[0x3];
    float _StartDoubleSpeedTimer; // 0x1c4
    via::GameObject* _InitParamOwner; // 0x1c8
    via::GameObject__* _InitParamParams; // 0x1d0
}; // Size: 0x1d8
#pragma pack(pop)
