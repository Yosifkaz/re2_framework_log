#pragma once
#include "..\via\Range.hpp"
#include ".\GmOption.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionLeaningLadder : public chainsaw::GmOption {
public:
    class FixSideType__ {
    }; // Size: 0x0

    class FixSideType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _HasAdvancedSettings_StandupCoolTime; // 0x50
    char pad_51[0x3];
    via::Range _StandupCoolTimeRange; // 0x54
}; // Size: 0x6c
#pragma pack(pop)
