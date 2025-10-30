#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ch1f2z0::Ch1f2z0ForbidActionInfo : public chainsaw::AppObjectBase {
public:
    class ActionInfo : public chainsaw::AppObjectBase {
    public:
        uint32_t _ActionHash; // 0x10
    }; // Size: 0x14

    class ActionInfo__ {
    }; // Size: 0x0

    chainsaw::NameHash* _PresetName; // 0x10
    chainsaw::character::ch1f2z0::Ch1f2z0ForbidActionInfo::ActionInfo__* _Actions; // 0x18
}; // Size: 0x20
#pragma pack(pop)
