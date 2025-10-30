#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CheckFlagSettings;
class chainsaw::GmFireGanadoAppearanceLocker;
class via::effect::script::ObjectEffectManager;
class chainsaw::ContextID;
class chainsaw::SetFlagSettings;
class via::GameObject;
class via::physics::Colliders;
class via::motion::Motion;
class chainsaw::GmOptionSleep;
class chainsaw::SequenceTrackUpdater;
class chainsaw::PortrayalSettings;
class chainsaw::MotionJackSupplier;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GmFireGanadoAppearanceLocker : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass67_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFireGanadoAppearanceLocker* __4__this; // 0x10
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

    via::GameObject* _EffectObj; // 0x90
    via::effect::script::ObjectEffectManager* _Effect; // 0x98
    int32_t _Routine; // 0xa0
    int32_t _Rno0; // 0xa4
    via::motion::Motion* _Motion; // 0xa8
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0xb0
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0xb8
    via::physics::Colliders* _Colliders; // 0xc0
    chainsaw::ContextID* _EnemyContextID; // 0xc8
    bool _IsJack; // 0xd0
    bool _IsCallEffect; // 0xd1
    char pad_d2[0x6];
    chainsaw::GmOptionSleep* _OptSleep; // 0xd8
    chainsaw::SequenceTrackUpdater* _SequenceTrack; // 0xe0
    System::Guid _SeqHandle; // 0xe8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x108
    chainsaw::CharacterContext* _CharacterContext; // 0x110
    bool _NullOffsetLockerOffsetMode; // 0x118
    char pad_119[0x7];
    via::vec3 _NullOffsetLockerOffsetPosition; // 0x120
    char pad_13c[0x4];
    via::vec3 _LockerSpawnPos; // 0x140
    char pad_15c[0x4];
    via::vec3 _SetConstSpawnPos; // 0x160
}; // Size: 0x17c
#pragma pack(pop)
