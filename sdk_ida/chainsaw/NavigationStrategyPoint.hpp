#pragma once
#include "..\via\LineSegment.hpp"
#include "..\via\Capsule.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
class System::Action_1_chainsaw::NavigationStrategyPoint::INavigationInfo_;
class chainsaw::NavigationStrategyPoint;
class System::Func_3_chainsaw::NavigationStrategyPoint::PathObject_via::vec3_System::Boolean_;
class System::Action;
class System::Action_1_chainsaw::NavigationStrategyPoint::IFailReport_;
class via::GameObject;
class System::Single__;
class System::Collections::Generic::List_1_via::navigation::FilterInfo_;
class IPathfinder;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::NavigationStrategyPoint : public chainsaw::AppBehaviorBase {
public:
    class IFailReport : public via::clr::ManagedObject {
    }; // Size: 0x10

    class NodeInfo : public chainsaw::AppObjectBase {
    public:
        uint64_t _StaticAttribute_k__BackingField; // 0x10
        uint64_t _StartAttribute_k__BackingField; // 0x18
        uint32_t _StartStrategyAttribute_k__BackingField; // 0x20
        char pad_24[0xc];
        via::vec3 _Normal_k__BackingField; // 0x30
        char pad_4c[0x4];
        int32_t _StageID_k__BackingField; // 0x50
        int32_t _ID_k__BackingField; // 0x54
        uint64_t _UniqueID_k__BackingField; // 0x58
        bool _LinkBoundary_k__BackingField; // 0x60
        char pad_61[0xf];
    }; // Size: 0x70

    class NodeInfo__ {
    }; // Size: 0x0

    class ILinkInfo : public via::clr::ManagedObject {
    }; // Size: 0x10

    class ILinkInfo__ {
    }; // Size: 0x0

    class IPathInfo : public via::clr::ManagedObject {
    }; // Size: 0x10

    class IPathQueryReport : public via::clr::ManagedObject {
    }; // Size: 0x10

    class INavigationInfo : public via::clr::ManagedObject {
    }; // Size: 0x10

    class NavigationDelegateHandle : public chainsaw::AppObjectBase {
    public:
        System::Action* _NavigationCompleteDelegate_k__BackingField; // 0x10
        System::Action_1_chainsaw::NavigationStrategyPoint::IFailReport_* _NavigationFailDelegate_k__BackingField; // 0x18
        System::Action_1_chainsaw::NavigationStrategyPoint::INavigationInfo_* _NavigationUpdateDelegate_k__BackingField; // 0x20
    }; // Size: 0x28

    class NavigationTarget : public chainsaw::AppObjectBase {
    public:
        via::GameObject* _GameObject; // 0x10
        char pad_18[0x8];
        via::vec3 _Pos; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class PathObject : public chainsaw::AppObjectBase {
    public:
        class ObjectAttribute__ {
        }; // Size: 0x0

        class ObjectAttribute : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::NavigationStrategyPoint::NodeInfo* _Node; // 0x10
        int32_t _NodeIndex; // 0x18
        char pad_1c[0x4];
        via::vec3 _PortalPosition; // 0x20
        char pad_3c[0x14];
        System::Func_3_chainsaw::NavigationStrategyPoint::PathObject_via::vec3_System::Boolean_* _IsForwardFunc; // 0x50
        int32_t _ObjectAttribute; // 0x58
        char pad_5c[0x10];
    }; // Size: 0x6c

    class PathObject__ {
    }; // Size: 0x0

    class PathInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::NavigationStrategyPoint::NodeInfo__* _Node_k__BackingField; // 0x10
        chainsaw::NavigationStrategyPoint::ILinkInfo__* _Link_k__BackingField; // 0x18
        via::vec3 _StartPos; // 0x20
        char pad_3c[0x4];
        chainsaw::NavigationStrategyPoint* _Component; // 0x40
        chainsaw::NavigationStrategyPoint::PathObject__* _PathObjects; // 0x48
        int32_t _ActualPathObjectCount; // 0x50
        int32_t _PathIndex; // 0x54
        char pad_58[0x8];
    }; // Size: 0x60

    class PathQueryReport : public chainsaw::AppObjectBase {
    public:
        bool _Exist_k__BackingField; // 0x10
        char pad_11[0x7];
        chainsaw::NavigationStrategyPoint::IFailReport* _FailReport_k__BackingField; // 0x18
        chainsaw::NavigationStrategyPoint::PathInfo* _PathInfo; // 0x20
    }; // Size: 0x28

    class NavigationInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 _NavigationVector_k__BackingField; // 0x10
        char pad_2c[0x4];
        via::vec3 _FinalDestination_k__BackingField; // 0x30
        char pad_4c[0x4];
        chainsaw::NavigationStrategyPoint::PathQueryReport* _PathReport; // 0x50
        char pad_58[0x8];
    }; // Size: 0x60

    class CostValue : public chainsaw::AppObjectBase {
    public:
        int32_t _ValueType_k__BackingField; // 0x10
        float _Cost_k__BackingField; // 0x14
    }; // Size: 0x18

    class CostValue__ {
    }; // Size: 0x0

    class MapFilter : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        uint64_t _AttributeFilter_k__BackingField; // 0x10
        uint64_t _AttributeNotFilter_k__BackingField; // 0x18
        uint64_t _AttributeCostValidity; // 0x20
        uint64_t _NotifyAttributes_k__BackingField; // 0x28
        uint64_t _NotifyLinkAttributes_k__BackingField; // 0x30
        uint64_t _TraceOptimizeOffFilter_k__BackingField; // 0x38
        uint64_t _NodeCenterTraceFilter_k__BackingField; // 0x40
        int32_t _EnableBitCount_k__BackingField; // 0x48
        char pad_4c[0x4];
        chainsaw::NavigationStrategyPoint::CostValue__* _AttributeCostList; // 0x50
        System::Single__* _NotifyDistanceList; // 0x58
    }; // Size: 0x60

    class IMapFilter : public via::clr::ManagedObject {
    }; // Size: 0x10

    class PathfindingState__ {
    }; // Size: 0x0

    class FindResult__ {
    }; // Size: 0x0

    class TraceState__ {
    }; // Size: 0x0

    class PathfindingState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TraceState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FindResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::NavigationStrategyPoint::NavigationDelegateHandle* _DelegateHandle_k__BackingField; // 0x50
    int32_t _State; // 0x58
    bool _EnableAutoFollow; // 0x5c
    bool _EnableAutoModify; // 0x5d
    bool _EnableRecalcPathOut; // 0x5e
    bool _CheckAroundTargetBack; // 0x5f
    float _Speed; // 0x60
    bool _EnabledAgentOffsetPosition; // 0x64
    char pad_65[0xb];
    via::vec3 _AgentOffsetPosition; // 0x70
    float _PathfindInterruptDist_k__BackingField; // 0x8c
    via::Capsule _AgentDetectRegion; // 0x90
    char pad_cc[0x4];
    System::Collections::Generic::List_1_via::navigation::FilterInfo_* _Filters; // 0xd0
    System::Collections::Generic::List_1_via::navigation::FilterInfo_* _StrategyFilters; // 0xd8
    int32_t _CostValueType; // 0xe0
    int32_t _GroupID; // 0xe4
    chainsaw::NavigationStrategyPoint::NavigationTarget* _Target; // 0xe8
    via::vec3 _NavigationPos; // 0xf0
    char pad_10c[0x4];
    bool _RequestAdjust; // 0x110
    char pad_111[0x3];
    int32_t _AdjustPositionType; // 0x114
    int32_t _AdjustPrio; // 0x118
    bool _ReserveStart; // 0x11c
    bool _IsStarted; // 0x11d
    char pad_11e[0x2];
    int32_t _PathfindingState; // 0x120
    int32_t _TraceState; // 0x124
    chainsaw::NavigationStrategyPoint::NavigationInfo* _NavigationInfo; // 0x128
    via::vec3 _NavigationStartPos; // 0x130
    char pad_14c[0x4];
    chainsaw::NavigationStrategyPoint::ILinkInfo__* _PathLinks; // 0x150
    bool _IsUpdatedPath; // 0x158
    char pad_159[0x7];
    chainsaw::NavigationStrategyPoint::PathObject__* _PathObjects; // 0x160
    int32_t _PathTraceIndex; // 0x168
    char pad_16c[0x4];
    chainsaw::NavigationStrategyPoint::MapFilter* _CurrentNavigationMapFilter; // 0x170
    chainsaw::NavigationStrategyPoint::MapFilter* _CurrentNavigationStrategyMapFilter; // 0x178
    chainsaw::NavigationStrategyPoint::IFailReport* _FailReport; // 0x180
    bool _IsFailedTargetNavigation; // 0x188
    char pad_189[0x7];
    chainsaw::StrategyManager::IPathfinder* _Pathfinder; // 0x190
    bool _IsLateUpdate; // 0x198
    char pad_199[0x7];
    via::threading::SimpleReaderWriterLock* _LockLateUpdate; // 0x1a0
    int32_t _CurrentGroupID; // 0x1a8
    bool _IsStopDelay; // 0x1ac
    char pad_1ad[0x3];
}; // Size: 0x1b0
#pragma pack(pop)
