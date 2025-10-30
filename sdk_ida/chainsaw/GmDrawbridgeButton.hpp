#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmDrawbridgeButton;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::ContextID;
class via::Color__;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class chainsaw::SoundContainerApp;
class chainsaw::MotionJackSupplier;
class via::render::MaterialParam;
class chainsaw::MaterialParamAnimatior;
#pragma pack(push, 1)
class chainsaw::GmDrawbridgeButton : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDrawbridgeButton* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Color__* _Color; // 0x90
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x98
    float _IntensityTime; // 0xa0
    float _InterbalTime; // 0xa4
    chainsaw::SoundContainerApp* _Snd; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb8
    via::render::MaterialParam* _MatParam; // 0xc0
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0xc8
    float _IntensityTimer; // 0xd0
    float _InterbalTimer; // 0xd4
    int32_t _Routine; // 0xd8
    int32_t _Rno0_k__BackingField; // 0xdc
}; // Size: 0xe0
#pragma pack(pop)
