#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\mat4.hpp"
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class InterpData;
class chainsaw::MotionJackSupplier;
class via::GameObject;
class chainsaw::GmCh4faz1HedgeJump;
class chainsaw::ContextID;
class System::Action_1_System::Boolean_;
class chainsaw::GmOptionCh4faz1HedgeJump;
#pragma pack(push, 1)
class chainsaw::GmCh4faz1HedgeJump : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmCh4faz1HedgeJump* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCh4faz1HedgeJump* __4__this; // 0x10
        System::Action_1_System::Boolean_* result; // 0x18
    }; // Size: 0x20

    class OccupiedSeatIndex__ {
    }; // Size: 0x0

    class OccupiedCallbackIndex__ {
    }; // Size: 0x0

    class OccupiedSeatIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OccupiedCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplierUserdata::InterpData* _JackEndFadeData; // 0x90
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::GmOptionCh4faz1HedgeJump* _Option; // 0xa0
    chainsaw::ContextID* _JumpUser; // 0xa8
    bool _RequestedJump; // 0xb0
    char pad_b1[0xf];
    via::vec3 _OffsetSideA; // 0xc0
    char pad_dc[0x4];
    via::vec3 _Position; // 0xe0
    char pad_fc[0x4];
    via::mat4 _WorldMatrix; // 0x100
    char pad_150[0xc];
}; // Size: 0x15c
#pragma pack(pop)
