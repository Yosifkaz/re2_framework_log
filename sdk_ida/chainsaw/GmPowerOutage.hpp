#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::GmPowerOutage;
class chainsaw::SetFlagSettings;
class chainsaw::PortrayalSettings;
class chainsaw::CharacterDynamicMotionBankAttacher;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmPowerOutage : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPowerOutage* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    float _ItemGetWaitTime; // 0x90
    int32_t _GetItemID; // 0x94
    float _Timer; // 0x98
    char pad_9c[0x4];
    chainsaw::PortrayalSettings* _Port; // 0xa0
    chainsaw::SetFlagSettings* _SetFlag; // 0xa8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb0
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
