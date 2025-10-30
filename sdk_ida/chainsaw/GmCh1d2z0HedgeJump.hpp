#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\mat4.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::GmCh1d2z0HedgeJump;
class chainsaw::CharacterContext;
class System::Action_1_System::Boolean_;
class chainsaw::Ch1d2z0BodyUpdater;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmOptionCh1d2z0HedgeJump;
class InterpData;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmCh1d2z0HedgeJump : public chainsaw::GmOMUnitBase {
public:
    class SpawnSetWork : public chainsaw::AppObjectBase {
    public:
        class LockStateType__ {
        }; // Size: 0x0

        class LockStateType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t LockState; // 0x10
        char pad_14[0x4];
        chainsaw::ContextID* ID; // 0x18
        chainsaw::CharacterContext* Context; // 0x20
        int32_t SetType; // 0x28
        bool IsCompleted; // 0x2c
        char pad_2d[0x3];
    }; // Size: 0x30

    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Boolean_* result; // 0x10
        chainsaw::GmCh1d2z0HedgeJump* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCh1d2z0HedgeJump* __4__this; // 0x10
        via::GameObject* body; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmCh1d2z0HedgeJump* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::Ch1d2z0BodyUpdater* bodyup; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmCh1d2z0HedgeJump* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::Ch1d2z0BodyUpdater* bodyup; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCh1d2z0HedgeJump* __4__this; // 0x10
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
    float _SoundSupportPlayRange; // 0x98
    char pad_9c[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
    chainsaw::GmOptionCh1d2z0HedgeJump* _Option; // 0xb0
    chainsaw::GmCh1d2z0HedgeJump::SpawnSetWork* _SpawnSetWork; // 0xb8
    chainsaw::ContextID* _JumpUser; // 0xc0
    bool _RequestedJump; // 0xc8
    bool _RequestedReserveJump; // 0xc9
    char pad_ca[0x6];
    via::vec3 _OffsetSideA; // 0xd0
    char pad_ec[0x4];
    via::vec3 _Position; // 0xf0
    char pad_10c[0x4];
    via::mat4 _WorldMatrix; // 0x110
    char pad_160[0xc];
}; // Size: 0x16c
#pragma pack(pop)
