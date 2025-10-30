#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\mat4.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmPuzzleDiningChair;
class chainsaw::PortrayalSettings;
class via::GameObject;
class Param;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class chainsaw::SoundContainerApp;
class chainsaw::GmOptionPuzzleDiningChair;
class via::Joint;
class chainsaw::InteractTriggerKey;
class chainsaw::CustomGmPuzzleDiningChair;
class System::Nullable_1__System::Boolean__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null__675868731199239589;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::GmPuzzleDiningChair : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass66_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPuzzleDiningChair* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class HelperParam__ {
    }; // Size: 0x0

    class SndBell__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class SndBell : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::SoundContainerApp* _Snd; // 0xa8
    chainsaw::GmOptionPuzzleDiningChair* _Option; // 0xb0
    chainsaw::CheckFlagSettings::Param* _CkFlagCorrect; // 0xb8
    via::Joint* _JntBell; // 0xc0
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xc8
    chainsaw::InteractTriggerKey* _KeyRing; // 0xd0
    chainsaw::GmPuzzleDiningChair* _MaleChair; // 0xd8
    chainsaw::CustomGmPuzzleDiningChair* _Custom; // 0xe0
    int32_t _RnoRing; // 0xe8
    char pad_ec[0x4];
    System::Nullable_1__System::Boolean__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null__675868731199239589* _DoneExecute; // 0xf0
    char pad_f8[0x8];
    via::mat4 _InvMat; // 0x100
}; // Size: 0x150
#pragma pack(pop)
