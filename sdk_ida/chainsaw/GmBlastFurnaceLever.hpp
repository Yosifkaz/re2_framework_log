#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class via::motion::MotionFsm2;
class System::String;
class chainsaw::GmBlastFurnaceLever;
class chainsaw::PlayerBaseContext;
class chainsaw::InteractTriggerKey;
class chainsaw::MotionJackSupplier;
class chainsaw::SoundContainerApp;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmOptionSleep;
class chainsaw::ContextID;
class chainsaw::DampingFloat;
class AccessoryDataFloat;
class chainsaw::SetFlagSettings;
#pragma pack(push, 1)
class chainsaw::GmBlastFurnaceLever : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass55_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBlastFurnaceLever* __4__this; // 0x10
        chainsaw::InteractTriggerKey* tr_key; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass66_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBlastFurnaceLever* __4__this; // 0x10
        via::GameObject* body; // 0x18
        int32_t sleep; // 0x20
        char pad_24[0x4];
        chainsaw::PlayerBaseContext* player; // 0x28
        System::Guid touchHandle; // 0x30
    }; // Size: 0x50

    class CallbackIndex__ {
    }; // Size: 0x0

    class DoOpenAction__ {
    }; // Size: 0x0

    class DoOpenAction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t sndStateRev; // 0x90
    int32_t _OpenAction; // 0x94
    bool _SoundNoise; // 0x98
    char pad_99[0x7];
    System::String* _MapName; // 0xa0
    float _PowerProcess; // 0xa8
    bool _EternalReduce; // 0xac
    char pad_ad[0x3];
    float _ReduceProcess; // 0xb0
    char pad_b4[0xc];
    via::vec3 _OffsetPos; // 0xc0
    char pad_dc[0x4];
    chainsaw::SoundContainerApp* _Snd; // 0xe0
    via::motion::MotionFsm2* _MotFsm; // 0xe8
    chainsaw::GmOptionSleep* _OptSleep; // 0xf0
    chainsaw::ContextID* _MoveUser; // 0xf8
    chainsaw::InteractTriggerKey* _KeyPower; // 0x100
    chainsaw::InteractTriggerKey* _KeyCancel; // 0x108
    chainsaw::DampingFloat* _DampingProcess; // 0x110
    chainsaw::GimmickContext::AccessoryDataFloat* _ProcessValue; // 0x118
    System::Guid _SeqHandle; // 0x120
    float _Range; // 0x140
    char pad_144[0x4];
    chainsaw::ContextID* _PairObjectContextID; // 0x148
    chainsaw::GmBlastFurnaceLever* _PairLever; // 0x150
    char pad_158[0x8];
}; // Size: 0x160
#pragma pack(pop)
