#pragma once
#include ".\GmCorrelatedShutterBase.hpp"
class chainsaw::ContextID;
class chainsaw::GmCorrelatedShutter;
class via::GameObject;
class chainsaw::PlayerBaseContext;
class Coord;
#pragma pack(push, 1)
class chainsaw::GmCorrelatedShutter : public chainsaw::GmCorrelatedShutterBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCorrelatedShutter* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* context; // 0x30
    }; // Size: 0x38

    float enableHeight; // 0x190
    float cantHeight; // 0x194
    bool IsUseNullOffset; // 0x198
    char pad_199[0x7];
    chainsaw::GimmickUtillity::Coord* Offset; // 0x1a0
}; // Size: 0x1a8
#pragma pack(pop)
