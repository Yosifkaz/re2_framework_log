#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
class chainsaw::ExLinkWork;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmFallingFloorDown;
class chainsaw::SequenceTrackUpdater;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::GmOptionHide;
#pragma pack(push, 1)
class chainsaw::GmFallingFloorDown : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFallingFloorDown* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    via::GameObject* _User; // 0xa0
    chainsaw::GmOptionHide* _OptionHide; // 0xa8
    chainsaw::ExLinkWork* _BeforeExLink; // 0xb0
    chainsaw::ExLinkWork* _AfterExLink; // 0xb8
    int32_t _Rno; // 0xc0
    bool _Down; // 0xc4
    bool _Hide; // 0xc5
    char pad_c6[0x2];
    int32_t _PlInCol; // 0xc8
    char pad_cc[0x4];
}; // Size: 0xd0
#pragma pack(pop)
