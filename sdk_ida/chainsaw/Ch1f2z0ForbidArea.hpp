#pragma once
#include ".\Ch1f2z0AreaBase.hpp"
#include "..\System\Enum.hpp"
class ActionInfo__;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0ForbidArea : public chainsaw::Ch1f2z0AreaBase {
public:
    class Area : public chainsaw::Ch1f2z0AreaBase::AreaBase {
    public:
        uint32_t _PresetNameHash; // 0x20
        char pad_24[0x4];
        chainsaw::character::ch1f2z0::Ch1f2z0ForbidActionInfo::ActionInfo__* _Actions; // 0x28
        int32_t TargetType; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class Area__ {
    }; // Size: 0x0

    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1f2z0ForbidArea::Area* area; // 0x10
    }; // Size: 0x18

    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_51[0x7];
    chainsaw::Ch1f2z0ForbidArea::Area__* _Areas; // 0x58
}; // Size: 0x60
#pragma pack(pop)
