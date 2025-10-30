#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
class chainsaw::CharacterDynamicMotionBankAttacher;
class via::GameObject;
class chainsaw::PortrayalSettings;
class via::motion::TreeLayer;
class chainsaw::GmInterstice1Motion;
class chainsaw::PlayerBaseContext;
class chainsaw::ClapperboardSettings;
class chainsaw::SequenceTrackUpdater;
class chainsaw::MotionJackSupplier;
class chainsaw::GmOptionSleep;
#pragma pack(push, 1)
class chainsaw::GmInterstice1Motion : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmInterstice1Motion* __4__this; // 0x10
        int32_t sideid; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass35_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmInterstice1Motion* __4__this; // 0x10
        chainsaw::PlayerBaseContext* pc; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
        char pad_58[0x10];
    }; // Size: 0x68

    float _SpeedAccel; // 0x90
    float _SpeedBrake; // 0x94
    int32_t _InputStick; // 0x98
    bool _HideInteract; // 0x9c
    bool _OnlyCrouch; // 0x9d
    char pad_9e[0x2];
    int32_t _Camera; // 0xa0
    float _CallFrame; // 0xa4
    float _Speed; // 0xa8
    float _Frame; // 0xac
    bool _HasMotionCamera; // 0xb0
    bool _HasFixCamera; // 0xb1
    char pad_b2[0x6];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xc0
    chainsaw::PortrayalSettings* _Portrayal; // 0xc8
    chainsaw::GmOptionSleep* _OptionSleep; // 0xd0
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xd8
    chainsaw::PlayerBaseContext* _User; // 0xe0
    bool _AutoFrame; // 0xe8
    char pad_e9[0x3];
    float _StickAngleOffset; // 0xec
    via::GameObject* _Side2Pos; // 0xf0
    via::motion::TreeLayer* _AddBlendLayer; // 0xf8
}; // Size: 0x100
#pragma pack(pop)
