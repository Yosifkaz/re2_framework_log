#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmLever;
class System::String;
class System::Func_2_chainsaw::GmLever_System::Boolean_;
class chainsaw::MotionJackSupplier;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmOptionSleep;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmLever : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLever* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    System::String* _MapName; // 0x90
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::ContextID* _User; // 0xa8
    bool _IsReverse; // 0xb0
    bool _WithCameraInPl; // 0xb1
    bool _WithSystemInPl; // 0xb2
    bool _WithSystemBInPl; // 0xb3
    bool _IsDisableRadio; // 0xb4
    char pad_b5[0x3];
    System::Func_2_chainsaw::GmLever_System::Boolean_* _CheckInteract; // 0xb8
    chainsaw::GmOptionSleep* _OptionSleep; // 0xc0
    bool _IsUseAutoWalk; // 0xc8
    char pad_c9[0x7];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
