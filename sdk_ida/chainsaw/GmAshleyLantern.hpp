#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::SoundContainerApp;
class chainsaw::PlayerHeadUpdater;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmAshleyLantern;
class chainsaw::SequenceTrackUpdater;
class Param;
class via::GameObject__;
class System::Collections::Generic::List_1_via::render::Light_;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmAshleyLantern : public chainsaw::GmOMUnitBase {
public:
    class LanternType__ {
    }; // Size: 0x0

    class __c__DisplayClass48_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmAshleyLantern* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerHeadUpdater* plhead; // 0x30
        chainsaw::SequenceTrackUpdater* seq; // 0x38
        System::Guid seq_handle; // 0x40
    }; // Size: 0x60

    class ActionType__ {
    }; // Size: 0x0

    class LanternType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t InitLantern; // 0x90
    int32_t LastAction; // 0x94
    bool _CanPutDown; // 0x98
    bool _CanExchange; // 0x99
    char pad_9a[0x6];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
    chainsaw::SoundContainerApp* _Snd; // 0xb0
    chainsaw::CheckFlagSettings::Param* _CkFlagCantPutdown; // 0xb8
    via::GameObject__* _Lantern; // 0xc0
    System::Collections::Generic::List_1_via::render::Light_* _Lights; // 0xc8
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkdata; // 0xd0
    bool _IsInitialized_k__BackingField; // 0xd8
    bool _ForceSleep_k__BackingField; // 0xd9
    char pad_da[0x6];
}; // Size: 0xe0
#pragma pack(pop)
