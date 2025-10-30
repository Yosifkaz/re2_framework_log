#pragma once
#include "..\System\Guid.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::navigation::AIMapEffector;
class chainsaw::ContextID;
class via::physics::Colliders;
class chainsaw::SequenceTrackUpdater;
class via::motion::MotionFsm2;
class chainsaw::Ch1f0z0Context;
class chainsaw::CheckFlagSettings;
class System::Collections::Generic::List_1_chainsaw::Ch1f0z0Context_;
class chainsaw::AIMapEffectorApplier;
class System::Collections::Generic::List_1_via::GameObject_;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmBlastFurnaceCover : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    char pad_84[0x4];
    chainsaw::ContextID* _TypeE_ID; // 0x88
    chainsaw::ContextID* _TypeF_ID; // 0x90
    chainsaw::SequenceTrackUpdater* _SequenceTrack; // 0x98
    System::Guid _SeqHandle; // 0xa0
    float _Timer; // 0xc0
    char pad_c4[0x4];
    chainsaw::CheckFlagSettings* _checkFlagSettings; // 0xc8
    int32_t _Rno0; // 0xd0
    char pad_d4[0x4];
    System::Collections::Generic::List_1_chainsaw::Ch1f0z0Context_* ch1F0Z0Contexts; // 0xd8
    chainsaw::Ch1f0z0Context* TargetCh1F0Z0Context; // 0xe0
    bool _IsOpenMot; // 0xe8
    bool _OnCoverCharacter; // 0xe9
    char pad_ea[0x6];
    via::physics::Colliders* __TerrainColliders_k__BackingField; // 0xf0
    via::physics::Colliders* __SensorColliders_k__BackingField; // 0xf8
    via::navigation::AIMapEffector* _MapEffector_k__BackingField; // 0x100
    via::navigation::AIMapEffector* __NaviCutCostMapEffector_k__BackingField; // 0x108
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0x110
    System::Collections::Generic::List_1_via::GameObject_* _EscapePositions; // 0x118
    bool _IsClapper; // 0x120
    bool _IsRuisEvent; // 0x121
    char pad_122[0x6];
    chainsaw::PortrayalSettings* _Port; // 0x128
}; // Size: 0x130
#pragma pack(pop)
