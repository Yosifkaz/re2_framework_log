#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SetFlagSettings;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::GmCh1d4z0Capsule;
class chainsaw::HitController;
class chainsaw::ContextID;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
class via::dynamics::RigidBodySet;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class chainsaw::MotionJackSupplier;
class chainsaw::RigidBodyPlaySettings;
class chainsaw::Ch1d4z0BodyUpdater;
class chainsaw::EffectsPlaySettings;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmCh1d4z0Capsule : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass54_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCh1d4z0Capsule* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::HitController* _HitCtrl; // 0x90
    via::GameObject* _ObjBefore; // 0x98
    via::GameObject* _ObjAfter; // 0xa0
    via::GameObject* _ObjAfter2; // 0xa8
    via::physics::Colliders* _ColsBefore; // 0xb0
    via::physics::Colliders* _ColsAfter; // 0xb8
    chainsaw::SetFlagSettings* _SetFlag; // 0xc0
    int32_t _Routine; // 0xc8
    int32_t _Rno; // 0xcc
    chainsaw::SoundContainerApp* _Snd; // 0xd0
    int32_t _BreakLevel; // 0xd8
    float _DamageValidRange; // 0xdc
    System::Collections::Generic::List_1_chainsaw::ContextID_* SpawnedCharacters; // 0xe0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xe8
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0xf0
    chainsaw::RigidBodyPlaySettings* _RigidBodyPlaySettings; // 0xf8
    chainsaw::EffectsPlaySettings* _Effects; // 0x100
    chainsaw::Ch1d4z0BodyUpdater* _Ch1D4Z0BodyUpdater; // 0x108
    via::dynamics::RigidBodySet* _Rigid; // 0x110
    System::String* _RigidObjName; // 0x118
    bool _UseDamageVec; // 0x120
    char pad_121[0xf];
    via::vec3 _DamagePos; // 0x130
    char pad_14c[0x4];
    float _RigidAddForceRate; // 0x150
    char pad_154[0xc];
}; // Size: 0x160
#pragma pack(pop)
