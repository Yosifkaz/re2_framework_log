#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::GmIronPipeLockDoor;
class via::motion::Motion;
class chainsaw::CharacterContext;
class chainsaw::ContextID;
class via::motion::TreeLayer;
class chainsaw::PortrayalSettings;
class via::GameObject;
class via::physics::Colliders;
class chainsaw::SoundContainerApp;
class Param;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmIronPipeLockDoor : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmIronPipeLockDoor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::CharacterContext* context; // 0x30
    }; // Size: 0x38

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    via::motion::Motion* _Motion; // 0xa0
    via::motion::TreeLayer* _Layer; // 0xa8
    via::physics::Colliders* _Collders; // 0xb0
    via::GameObject* _Pipe; // 0xb8
    chainsaw::SoundContainerApp* _Snd; // 0xc0
    float _InteractRange; // 0xc8
    char pad_cc[0x4];
    chainsaw::CheckFlagSettings::Param* _Flag; // 0xd0
    float _SecondInteractCounter; // 0xd8
    float _SecondInteractTime; // 0xdc
    chainsaw::SequenceTrackUpdater* _SequenceTrack; // 0xe0
    System::Guid _SeqHandle; // 0xe8
}; // Size: 0x108
#pragma pack(pop)
