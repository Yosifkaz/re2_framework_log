#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class System::String;
class chainsaw::GmOptionHide;
class chainsaw::Ch3a8z0BodyUpdater;
class chainsaw::GmPlayerMoveMotion;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class InterpData;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class chainsaw::PortrayalSettings;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::GmOptionSleep;
#pragma pack(push, 1)
class chainsaw::GmPlayerMoveMotion : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass28_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPlayerMoveMotion* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        via::GameObject* hair; // 0x30
        float defBlend; // 0x38
        char pad_3c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x40
        System::Guid seq_handle; // 0x48
    }; // Size: 0x68

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _HairObjName; // 0x90
    chainsaw::MotionJackSupplierUserdata::InterpData* _JackStartFadeData; // 0x98
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xb0
    chainsaw::PortrayalSettings* _Portrayal; // 0xb8
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xc0
    chainsaw::GmOptionSleep* _OptionSleep; // 0xc8
    chainsaw::GmOptionHide* _OptionHide; // 0xd0
    int32_t _Routine; // 0xd8
    int32_t _Rno; // 0xdc
    via::GameObject* _Wire; // 0xe0
    uint32_t _ClapperboardPlayID; // 0xe8
    char pad_ec[0x4];
}; // Size: 0xf0
#pragma pack(pop)
