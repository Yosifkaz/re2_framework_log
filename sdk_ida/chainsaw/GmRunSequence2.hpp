#pragma once
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MotionJackSupplier;
class via::vec3__;
class via::GameObject;
class chainsaw::MotionJackSupplierHelper;
class chainsaw::PlayerBaseContext;
class chainsaw::GmRunSequence2;
class chainsaw::ContextID;
class Param;
#pragma pack(push, 1)
class chainsaw::GmRunSequence2 : public chainsaw::GmOMUnitBase {
public:
    class RouteData : public chainsaw::AppObjectBase {
    public:
        via::vec3__* Points; // 0x10
    }; // Size: 0x18

    class Work : public chainsaw::AppObjectBase {
    public:
        int32_t Index; // 0x10
        bool End; // 0x14
        char pad_15[0x3];
        chainsaw::GmRunSequence2::RouteData* Data; // 0x18
        chainsaw::MotionJackSupplierHelper* Helper; // 0x20
        via::GameObject* Pl; // 0x28
        via::GameObject* Rail; // 0x30
        float _Length; // 0x38
        float _Cnt; // 0x3c
        float _Sidewise; // 0x40
        char pad_44[0x4];
    }; // Size: 0x48

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRunSequence2* __4__this; // 0x10
        via::GameObject* plobj; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRunSequence2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* context; // 0x30
    }; // Size: 0x38

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float SpeedMove; // 0x90
    float SpeedBlend; // 0x94
    float SpeedSidewise; // 0x98
    float Sidewise; // 0x9c
    chainsaw::GmRunSequence2::RouteData* Route; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    chainsaw::CheckFlagSettings::Param* _CkFlagBoot; // 0xb0
    via::GameObject* _ObjRail; // 0xb8
    chainsaw::GmRunSequence2::Work* _Wk; // 0xc0
    int32_t _Routine; // 0xc8
    int32_t _Rno0_k__BackingField; // 0xcc
}; // Size: 0xd0
#pragma pack(pop)
