#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f2z0::Ch1f2z0MoveSettingsBase : public chainsaw::AppObjectBase {
public:
    class EndMoveInfo : public chainsaw::AppObjectBase {
    public:
        float StopDistance; // 0x10
        via::Range StopAngleDeg; // 0x14
        char pad_2c[0xc];
    }; // Size: 0x38

    float _RunningStartDistance; // 0x10
    float _RunningEndDistance; // 0x14
    chainsaw::character::ch1f2z0::Ch1f2z0MoveSettingsBase::EndMoveInfo* _WalkingEndMoveStting; // 0x18
    chainsaw::character::ch1f2z0::Ch1f2z0MoveSettingsBase::EndMoveInfo* _RunningEndMoveStting; // 0x20
    chainsaw::character::ch1f2z0::Ch1f2z0MoveSettingsBase::EndMoveInfo* _DashEndMoveStting; // 0x28
    chainsaw::character::ch1f2z0::Ch1f2z0MoveSettingsBase::EndMoveInfo* _FrozenEndMoveStting; // 0x30
}; // Size: 0x38
#pragma pack(pop)
