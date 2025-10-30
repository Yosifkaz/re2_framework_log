#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch4fa::Ch4faMoveSettingsBase : public chainsaw::AppObjectBase {
public:
    class StartEndMoveInfo : public chainsaw::AppObjectBase {
    public:
        float StopDistance; // 0x10
        via::Range StopAngleDeg; // 0x14
        char pad_2c[0xc];
    }; // Size: 0x38

    chainsaw::character::ch4fa::Ch4faMoveSettingsBase::StartEndMoveInfo* _WalkingStartEndMoveSetting; // 0x10
}; // Size: 0x18
#pragma pack(pop)
