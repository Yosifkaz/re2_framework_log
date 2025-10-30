#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmCrestButton_AO;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::HitController;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::SequenceTrackUpdater;
class chainsaw::GlCrestDoorManager;
class chainsaw::GmOptionSleep;
class via::dynamics::RigidBodySet;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::GmCrestButton_AO : public chainsaw::GmOMUnitBase {
public:
    class CrestType__ {
    }; // Size: 0x0

    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCrestButton_AO* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        System::Guid seq_handle; // 0x30
    }; // Size: 0x50

    class RoutineType__ {
    }; // Size: 0x0

    class CrestType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _Crest; // 0x90
    char pad_94[0x4];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x98
    int32_t _Routine; // 0xa0
    int32_t _Rno; // 0xa4
    chainsaw::HitController* _HitCtrl; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb8
    chainsaw::SequenceTrackUpdater* _SeqUpdater; // 0xc0
    chainsaw::GlCrestDoorManager* _Manager; // 0xc8
    chainsaw::GmOptionSleep* _OptionSleep; // 0xd0
    via::dynamics::RigidBodySet* _RigidBody; // 0xd8
    chainsaw::Timer* _RigidTimer; // 0xe0
    chainsaw::ContextID* _User; // 0xe8
    via::vec3 _Position; // 0xf0
    char pad_10c[0x10];
}; // Size: 0x11c
#pragma pack(pop)
