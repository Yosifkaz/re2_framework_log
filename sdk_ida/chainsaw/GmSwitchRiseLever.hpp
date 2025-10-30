#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\GmSwitchLever.hpp"
class chainsaw::GmSwitchRiseLever;
class chainsaw::ContextID;
class Param;
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmOptionSleep;
#pragma pack(push, 1)
class chainsaw::GmSwitchRiseLever : public chainsaw::GmSwitchLever {
public:
    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSwitchRiseLever* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass24_1 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        int32_t sleep; // 0x18
        char pad_1c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x20
        System::Guid seq_handle; // 0x28
    }; // Size: 0x48

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0xc8
    int32_t _Rno; // 0xcc
    via::GameObject* _UserObj; // 0xd0
    chainsaw::GmOptionSleep* _OptionSleep; // 0xd8
    chainsaw::CheckFlagSettings::Param* _Flag; // 0xe0
    int32_t _IsTargetInArea; // 0xe8
    char pad_ec[0x4];
}; // Size: 0xf0
#pragma pack(pop)
