#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::GmPowerSupplyLever;
class chainsaw::MotionJackSupplier;
class via::render::Mesh;
class chainsaw::InteractTriggerKey;
class via::motion::MotionFsm2;
class System::String;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::SequenceTrackUpdater;
class chainsaw::SoundContainerApp;
class chainsaw::SetFlagSettings;
class chainsaw::IGmPowerSupplySource;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmPowerSupplyLever : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPowerSupplyLever* __4__this; // 0x10
        chainsaw::InteractTriggerKey* tr_key; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPowerSupplyLever* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class HelperParam__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::ContextID* _User; // 0xa0
    via::render::Mesh* _Mesh; // 0xa8
    chainsaw::SequenceTrackUpdater* _SequenceTrack; // 0xb0
    System::Guid _SeqHandle; // 0xb8
    via::motion::MotionFsm2* _ShutterMotFsm; // 0xd8
    bool _Initialize; // 0xe0
    char pad_e1[0x7];
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0xe8
    chainsaw::IGmPowerSupplySource* _PowerSupplySource; // 0xf0
    bool _Reverse; // 0xf8
    char pad_f9[0x7];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x100
    System::String* _MapName; // 0x108
}; // Size: 0x110
#pragma pack(pop)
