#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ClosedPositionDefinition::StandingPosi11385196267850939984;
class chainsaw::PlayerBaseContext;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::ClosedPositionDefinition::OpenPositioningHolder::Positionin11131487729769880639;
class System::Collections::Generic::Dictionary_2_chainsaw::ClosedPositionDefinition::StandingPositionType_chain2280189999613962505;
#pragma pack(push, 1)
class chainsaw::ClosedPositionDefinition : public via::clr::ManagedObject {
public:
    class StandingPositionType__ {
    }; // Size: 0x0

    class RequestInfo : public chainsaw::AppObjectBase {
    public:
        class CommandType__ {
        }; // Size: 0x0

        class CommandType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _RequestCommand_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::PlayerBaseContext* _RequestTrackingTargetContext_k__BackingField; // 0x18
    }; // Size: 0x20

    class SwitchingStanginPosition : public chainsaw::AppObjectBase {
    public:
        float _Score; // 0x10
        char pad_14[0x4];
        chainsaw::Timer* _NoUseTimer; // 0x18
        int32_t _NoUseReason; // 0x20
        int32_t _StandPostionType; // 0x24
        char pad_28[0x8];
        via::vec3 _WorldPosition; // 0x30
    }; // Size: 0x4c

    class SwitchingStanginPosition__ {
    }; // Size: 0x0

    class StanginPositionSwitchingControl : public chainsaw::AppObjectBase {
    public:
        chainsaw::ClosedPositionDefinition::SwitchingStanginPosition__* _SwitchingStanginPositionList; // 0x10
    }; // Size: 0x18

    class OpenPositioningHolder : public chainsaw::AppObjectBase {
    public:
        class StandingPositionData : public chainsaw::AppObjectBase {
        public:
            float _OffsetAngleRad_k__BackingField; // 0x10
            char pad_14[0xc];
            via::Quaternion _OffsetRotation_k__BackingField; // 0x20
        }; // Size: 0x40

        class StandingPositionData__ {
        }; // Size: 0x0

        class PositioningPriorityData : public chainsaw::AppObjectBase {
        public:
            float _MinAngleRangeDeg_k__BackingField; // 0x10
            float _MaxAngleRangeDeg_k__BackingField; // 0x14
            System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::ClosedPositionDefinition::StandingPosi11385196267850939984* _Priorities_k__BackingField; // 0x18
        }; // Size: 0x20

        class PositioningPriorityData__ {
        }; // Size: 0x0

        bool _IsEnable_k__BackingField; // 0x10
        bool _IsSetuped_k__BackingField; // 0x11
        char pad_12[0x2];
        float _FrontAngleDeg_k__BackingField; // 0x14
        float _DistanceToPlayer_k__BackingField; // 0x18
        float _MinDistanceToChangePosition_k__BackingField; // 0x1c
        float _MaxDistanceToChangePosition_k__BackingField; // 0x20
        char pad_24[0x4];
        System::Collections::Generic::Dictionary_2_chainsaw::ClosedPositionDefinition::StandingPositionType_chain2280189999613962505* _StandingPositionDataList_k__BackingField; // 0x28
        System::Collections::Generic::List_1_chainsaw::ClosedPositionDefinition::OpenPositioningHolder::Positionin11131487729769880639* _PositioningPriorityDataList_k__BackingField; // 0x30
        uint32_t _CandidateNumber_k__BackingField; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class FlowType__ {
    }; // Size: 0x0

    class ClosedMode__ {
    }; // Size: 0x0

    class StandPositionCalculation__ {
    }; // Size: 0x0

    class ClosedMoveActionType__ {
    }; // Size: 0x0

    class StandPostionType__ {
    }; // Size: 0x0

    class NoUseReasons__ {
    }; // Size: 0x0

    class DirectionFromPlayerType__ {
    }; // Size: 0x0

    class ChaseDirectionType__ {
    }; // Size: 0x0

    class AimingPositionType__ {
    }; // Size: 0x0

    class SlideDirectionType__ {
    }; // Size: 0x0

    class TurnBehindExecState__ {
    }; // Size: 0x0

    class CloseWeightType__ {
    }; // Size: 0x0

    class StandingPositionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ClosedMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StandPositionCalculation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StandPostionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FlowType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ClosedMoveActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AimingPositionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ChaseDirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SlideDirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CloseWeightType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NoUseReasons : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DirectionFromPlayerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TurnBehindExecState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
