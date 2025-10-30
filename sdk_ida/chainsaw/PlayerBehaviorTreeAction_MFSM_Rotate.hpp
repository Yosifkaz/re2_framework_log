#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class chainsaw::SequenceTrackUpdater;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Rotate : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class AdjustVecType__ {
    }; // Size: 0x0

    class AdjustVecType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t AdjustType; // 0x30
    bool TargetAdjust; // 0x34
    char pad_35[0x3];
    float LengthMax; // 0x38
    float AngleMax; // 0x3c
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x40
    System::Guid _TaskGuid_k__BackingField; // 0x48
    char pad_68[0x8];
    via::vec3 _TerrainTargetDirectionCache_k__BackingField; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
