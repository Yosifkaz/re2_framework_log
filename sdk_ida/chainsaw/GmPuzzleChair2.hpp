#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\mat4.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
class chainsaw::GmPuzzleChair2;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class via::vec3__;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class chainsaw::ClapperboardSettings;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
class chainsaw::InteractTriggerKey;
class chainsaw::GmPuzzleChair2Control;
class via::Transform;
#pragma pack(push, 1)
class chainsaw::GmPuzzleChair2 : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass60_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPuzzleChair2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class SndBell__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class HelperParam__ {
    }; // Size: 0x0

    class SndBell : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _RingTime; // 0x90
    char pad_94[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa0
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
    chainsaw::SoundContainerApp* _Snd; // 0xb0
    via::Joint* _JntBell; // 0xb8
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xc0
    chainsaw::InteractTriggerKey* _KeyCancel2; // 0xc8
    chainsaw::InteractTriggerKey* _KeyRing; // 0xd0
    char pad_d8[0x8];
    via::mat4 _InvMat; // 0xe0
    via::GameObject* _RequestGUI; // 0x130
    int32_t _DispGUI; // 0x138
    char pad_13c[0x4];
    chainsaw::GmPuzzleChair2Control* _Ctrl; // 0x140
    via::Transform* _IconPosBell; // 0x148
    bool _RequestedCancel; // 0x150
    System::Nullable_1_System::Boolean_ _DoneExecute_k__BackingField; // 0x151
}; // Size: 0x163
#pragma pack(pop)
