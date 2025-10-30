#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmFreezingShowerButton;
class chainsaw::ContextID;
class Param;
class chainsaw::PortrayalSettings;
class via::Color__;
class via::GameObject;
class System::Func_1_System::Boolean_;
class chainsaw::SoundContainerApp;
class chainsaw::SequenceTrackUpdater;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::GmOptionFreezingShowerButton;
class via::render::MaterialParam;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmFreezingShowerButton : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass44_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFreezingShowerButton* __4__this; // 0x10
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
    float _BlinkCycle; // 0x98
    float _BlinkPower; // 0x9c
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xa0
    chainsaw::CheckFlagSettings::Param* _CkEnable; // 0xa8
    chainsaw::GmOptionFreezingShowerButton* _Option; // 0xb0
    chainsaw::SoundContainerApp* _Snd; // 0xb8
    via::GameObject* _ObjCover0; // 0xc0
    via::GameObject* _ObjCover1; // 0xc8
    via::GameObject* _Before; // 0xd0
    float _Cnt; // 0xd8
    bool _CkOpenCover; // 0xdc
    bool _NeedRed; // 0xdd
    char pad_de[0x2];
    via::render::MaterialParam* _MatParam; // 0xe0
    chainsaw::PortrayalSettings* _Portrayal; // 0xe8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xf0
    System::Func_1_System::Boolean_* IsBroken; // 0xf8
    int32_t _Routine; // 0x100
    int32_t _Rno0_k__BackingField; // 0x104
}; // Size: 0x108
#pragma pack(pop)
