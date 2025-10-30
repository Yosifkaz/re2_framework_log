#pragma once
#include "..\System\Guid.hpp"
#include ".\GmElevatorAccessory.hpp"
class chainsaw::GmElevatorButton;
class via::render::MaterialParam;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class via::GameObject;
class chainsaw::SoundContainerApp;
class chainsaw::MotionJackSupplier;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmElevatorButton : public chainsaw::GmElevatorAccessory {
public:
    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmElevatorButton* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass26_1 {
    public:
        char pad_0[0x10];
        int32_t sleep; // 0x10
        char pad_14[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x18
        System::Guid seq_handle; // 0x20
    }; // Size: 0x40

    float _IntensityMin; // 0xb0
    float _IntensityMax; // 0xb4
    float _IntensityAnimSec; // 0xb8
    float _LightTarget; // 0xbc
    float _LightOld; // 0xc0
    float _LightTimer; // 0xc4
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc8
    chainsaw::SoundContainerApp* _Snd; // 0xd0
    via::render::MaterialParam* _MatParam; // 0xd8
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xe0
    bool _ForceEmissiveOff_k__BackingField; // 0xe8
    char pad_e9[0x7];
}; // Size: 0xf0
#pragma pack(pop)
