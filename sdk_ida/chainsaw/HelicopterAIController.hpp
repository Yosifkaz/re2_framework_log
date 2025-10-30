#pragma once
#include "..\via\mat4.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::HelicopterAIController;
class System::Collections::Generic::Dictionary_2_System::UInt64_System::Collections::Generic::List_1_chainsaw::Hel6001281726106523833;
class chainsaw::GmNPCHelicopter;
class System::Collections::Generic::IEnumerator_1_System::Single_;
class chainsaw::HelicopterFireControlSystem;
class chainsaw::HelicopterFlightPlanExecutor;
class chainsaw::HelicopterFlightPathUserdata;
class chainsaw::HelicopterFlightPlanUserdata;
class System::Collections::Generic::List_1_System::String_;
class System::Collections::Generic::List_1_chainsaw::HelicopterSetFlagSettings_;
class chainsaw::HelicopterPostureController;
class chainsaw::HelicopterAISpec;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::HelicopterAIController : public chainsaw::AppBehaviorBase {
public:
    class FrameContext : public chainsaw::AppObjectBase {
    public:
        class WarpType__ {
        }; // Size: 0x0

        class WarpType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::HelicopterAIController* _ParentAIController_k__BackingField; // 0x10
        char pad_18[0x8];
        via::mat4 _Posture_k__BackingField; // 0x20
        float _OrbitDistanceRate_k__BackingField; // 0x70
        int32_t _ActionGeneration_k__BackingField; // 0x74
        float _RemainingDistanceToPathTail_k__BackingField; // 0x78
        int32_t _PathTailTraversedCount_k__BackingField; // 0x7c
        uint32_t _StayTimeMilliSeconds_k__BackingField; // 0x80
        uint32_t _ElapsedMilliSeconds_k__BackingField; // 0x84
        uint32_t _EntryMainPathTimeStamp_k__BackingField; // 0x88
        int32_t _CurrentWarpType_k__BackingField; // 0x8c
        via::mat4 _WarpPosture_k__BackingField; // 0x90
        int32_t _RocketConsumeSlotFlag_k__BackingField; // 0xe0
        char pad_e4[0x4];
        chainsaw::HelicopterFlightPlanExecutor* _FlightPlanExecutor; // 0xe8
        chainsaw::HelicopterFlightPathUserdata* _JointPath; // 0xf0
        chainsaw::HelicopterFlightPathUserdata* _MainPath; // 0xf8
        float _FollowTargetDistanceAlongMainPath; // 0x100
        bool _TurnAndReverseRun; // 0x104
        char pad_105[0x3];
        float _InvasionDistance; // 0x108
        int32_t _MoveMode; // 0x10c
        bool _BackwardPathTracing; // 0x110
        char pad_111[0x3];
        int32_t _IsAtPathTail; // 0x114
        bool _ForwardInverse; // 0x118
        char pad_119[0x7];
        via::vec3 _LastFollowTargetPosition; // 0x120
        char pad_13c[0x4];
    }; // Size: 0x140

    class FlagChangedHistory : public chainsaw::AppObjectBase {
    public:
        class FlagInfo : public chainsaw::AppObjectBase {
        public:
            uint32_t LastChangedFlagTime; // 0x10
            bool Flag; // 0x14
            char pad_15[0x3];
        }; // Size: 0x18

        class FlagInfo__ {
        }; // Size: 0x0

        uint64_t _CurrentNodeHash; // 0x10
        uint32_t _RealTime; // 0x18
        char pad_1c[0x4];
        System::Collections::Generic::Dictionary_2_System::UInt64_System::Collections::Generic::List_1_chainsaw::Hel6001281726106523833* _FlagInfos; // 0x20
    }; // Size: 0x28

    class _searchSpeedLimit_d__85 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        float __2__current; // 0x14
        chainsaw::HelicopterAIController* __4__this; // 0x18
        float advanceTime; // 0x20
        float _simulationDeltaTime_5__2; // 0x24
        float _minSpeedLimit_5__3; // 0x28
        bool _precisionMode_5__4; // 0x2c
        char pad_2d[0x3];
        float _precisionSpeedThreshold_5__5; // 0x30
        float _nextSimulationDeltaTime_5__6; // 0x34
        float _yieldTime_5__7; // 0x38
        float _predictTime_5__8; // 0x3c
    }; // Size: 0x40

    class MoveMode__ {
    }; // Size: 0x0

    class PathEntryMode__ {
    }; // Size: 0x0

    class MoveMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PathEntryMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _LatestSpeedLimit_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::HelicopterPostureController* _PostureController_k__BackingField; // 0x58
    chainsaw::HelicopterAIController::FrameContext* _WorkFrameContext_k__BackingField; // 0x60
    chainsaw::HelicopterFireControlSystem* _FCS_k__BackingField; // 0x68
    chainsaw::HelicopterAIController::FlagChangedHistory* _FlagChangedCache_k__BackingField; // 0x70
    bool _ExistsLookAtTarget_k__BackingField; // 0x78
    char pad_79[0x7];
    chainsaw::HelicopterAISpec* _DefaultAISpec; // 0x80
    chainsaw::HelicopterFlightPlanUserdata* _FlightPlan; // 0x88
    float _SpeedLimitSearchingAdvanceTime; // 0x90
    char pad_94[0x4];
    chainsaw::HelicopterAIController::FrameContext* _CurrentFrameContext; // 0x98
    chainsaw::HelicopterAIController::FrameContext* _PrevFrameContext; // 0xa0
    chainsaw::HelicopterAIController::FrameContext* _PredictFrameContext; // 0xa8
    chainsaw::PortrayalSettings* _PortrayalSettings; // 0xb0
    chainsaw::HelicopterFlightPlanExecutor* _WarpCheckFPExecuter; // 0xb8
    chainsaw::GmNPCHelicopter* _NPCHelicopter; // 0xc0
    int32_t _RequestRestartCurrNodeId; // 0xc8
    int32_t _RequestRestartPrevNodeId; // 0xcc
    via::mat4 _RequestRestartPosture; // 0xd0
    char pad_120[0x10];
    System::Nullable_1_via::vec3_ _SearchlightLookAtPosition; // 0x130
}; // Size: 0x16c
#pragma pack(pop)
