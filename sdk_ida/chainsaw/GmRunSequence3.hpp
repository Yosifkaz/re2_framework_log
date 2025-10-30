#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\mat4.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class Param;
class via::GameObject;
class chainsaw::PlayerBaseContext;
class via::vec3__;
class chainsaw::MotionJackSupplierHelper;
class chainsaw::ContextID;
class chainsaw::GmRunSequence3;
class chainsaw::MotionJackSupplier;
class System::Collections::Generic::List_1_chainsaw::GlRunTrap_;
#pragma pack(push, 1)
class chainsaw::GmRunSequence3 : public chainsaw::GmOMUnitBase {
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
        chainsaw::GmRunSequence3::RouteData* Data; // 0x18
        chainsaw::MotionJackSupplierHelper* Helper; // 0x20
        via::GameObject* Pl; // 0x28
        chainsaw::PlayerBaseContext* _PlContext; // 0x30
        float _Length; // 0x38
        char pad_3c[0x4];
        via::Quaternion _Rot; // 0x40
        char pad_60[0x40];
    }; // Size: 0xa0

    class __c__DisplayClass22_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRunSequence3* __4__this; // 0x10
        via::GameObject* plobj; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRunSequence3* __4__this; // 0x10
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

    float SpeedBlend; // 0x90
    float SpeedSidewise; // 0x94
    float Sidewise; // 0x98
    char pad_9c[0x4];
    chainsaw::GmRunSequence3::RouteData* Route; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    chainsaw::CheckFlagSettings::Param* _CkFlagBoot; // 0xb0
    chainsaw::GmRunSequence3::Work* _Wk; // 0xb8
    System::Collections::Generic::List_1_chainsaw::GlRunTrap_* _Trap; // 0xc0
    int32_t _Routine; // 0xc8
    int32_t _Rno0_k__BackingField; // 0xcc
}; // Size: 0xd0
#pragma pack(pop)
