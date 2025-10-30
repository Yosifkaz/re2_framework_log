#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmSensorBomb;
class chainsaw::HitController;
class chainsaw::ContextID;
class Param;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmOptionHide;
class chainsaw::MotionJackSupplier;
class chainsaw::SoundContainerApp;
class via::physics::Colliders;
class via::physics::Collider__;
#pragma pack(push, 1)
class chainsaw::GmSensorBomb : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmSensorBomb* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class StretchMode__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StretchMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _Rno; // 0x94
    int32_t _BreakLevel; // 0x98
    char pad_9c[0x4];
    chainsaw::GmOptionHide* _OptionHide; // 0xa0
    chainsaw::CheckFlagSettings::Param* _Flag; // 0xa8
    chainsaw::MotionJackSupplier* _Jack; // 0xb0
    chainsaw::HitController* _HitCtrl; // 0xb8
    chainsaw::SoundContainerApp* _Sound; // 0xc0
    via::physics::Colliders* _Colliders; // 0xc8
    via::physics::Collider__* _ColliderAttack; // 0xd0
    chainsaw::PortrayalSettings* _Port; // 0xd8
    chainsaw::ContextID* _User; // 0xe0
    float RaserLength; // 0xe8
    float RaserWidthScale; // 0xec
    int32_t RaserStretchDirection; // 0xf0
    float _offsetZ; // 0xf4
    via::GameObject* _Sender; // 0xf8
    via::GameObject* _Laser; // 0x100
    via::GameObject* _Receiver; // 0x108
    via::GameObject* _EffectPos_Sender; // 0x110
    via::GameObject* _EffectPos_Receiver; // 0x118
    bool IsWater; // 0x120
    char pad_121[0x7];
}; // Size: 0x128
#pragma pack(pop)
