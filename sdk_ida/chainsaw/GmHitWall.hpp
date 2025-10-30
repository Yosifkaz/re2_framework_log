#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmHitWall;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class via::physics::Colliders;
class chainsaw::MotionJackSupplier;
class chainsaw::SoundContainerApp;
class chainsaw::HitController;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmHitWall : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmHitWall* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _BreakLevel; // 0x90
    char pad_94[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::SoundContainerApp* _Snd; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    chainsaw::HitController* _HitCtrl; // 0xb0
    via::GameObject* _ObjSys; // 0xb8
    via::GameObject* _OffsetPos; // 0xc0
    via::physics::Colliders* _ColsSys; // 0xc8
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xd0
    int32_t _Routine; // 0xd8
    int32_t _Rno0_k__BackingField; // 0xdc
}; // Size: 0xe0
#pragma pack(pop)
