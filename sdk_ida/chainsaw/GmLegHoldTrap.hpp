#pragma once
#include "..\System\Enum.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::SoundContainerApp;
class InterpData;
class chainsaw::CharacterContext;
class via::motion::Motion;
class via::physics::Colliders;
class via::GameObject;
class chainsaw::GmLegHoldTrap;
class chainsaw::ContextID;
class chainsaw::PlayerBaseContext;
class chainsaw::GmOptionHide;
class chainsaw::HitController;
class chainsaw::MotionJackSupplier;
class via::motion::MotionFsm2;
class chainsaw::PortrayalSettings;
class chainsaw::MotionJackSupplierAutoWalk;
class Param;
class chainsaw::PartnerBaseContext;
class Coord__;
class via::Joint;
class chainsaw::LegHoldTrapUserdata;
#pragma pack(push, 1)
class chainsaw::GmLegHoldTrap : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass88_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLegHoldTrap* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* context; // 0x30
    }; // Size: 0x38

    class __c__DisplayClass92_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLegHoldTrap* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* pc; // 0x30
        chainsaw::CharacterContext* context; // 0x38
    }; // Size: 0x40

    class RoutineType__ {
    }; // Size: 0x0

    class RotType__ {
    }; // Size: 0x0

    class CallBackIndexLegHoldTrap__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RotType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallBackIndexLegHoldTrap : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _Rno; // 0x94
    float _MaxCatchFrame; // 0x98
    int32_t _BreakLevel; // 0x9c
    float _CatchTimeCounter; // 0xa0
    char pad_a4[0x4];
    chainsaw::GmOptionHide* _OptionHide; // 0xa8
    chainsaw::HitController* _HitCtrl; // 0xb0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb8
    via::motion::Motion* _Mot; // 0xc0
    via::motion::MotionFsm2* _MotFsm; // 0xc8
    chainsaw::PortrayalSettings* _Port; // 0xd0
    chainsaw::CheckFlagSettings::Param* _CloseFlag; // 0xd8
    chainsaw::SoundContainerApp* _Snd; // 0xe0
    via::physics::Colliders* _Colliders; // 0xe8
    chainsaw::CharacterContext* _UserContext; // 0xf0
    chainsaw::PartnerBaseContext* _PartnerContext; // 0xf8
    float _HoldTimeRate; // 0x100
    float _HoldTimeCounter; // 0x104
    bool Isinitialized; // 0x108
    char pad_109[0x3];
    int32_t IsFront; // 0x10c
    chainsaw::GimmickUtillity::Coord__* _Offsets; // 0x110
    bool IsMoveSelf; // 0x118
    char pad_119[0x7];
    via::Joint* _UserNullOffsetJoint; // 0x120
    int32_t _RotType; // 0x128
    char pad_12c[0x4];
    via::GameObject* _UserBodyObject; // 0x130
    chainsaw::LegHoldTrapUserdata* _Data; // 0x138
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x140
    chainsaw::MotionJackSupplierUserdata::InterpData* _JackEndFadeData; // 0x148
}; // Size: 0x150
#pragma pack(pop)
