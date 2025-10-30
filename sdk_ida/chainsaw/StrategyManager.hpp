#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Plane.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::StrategyPointUserData;
class System::Collections::Generic::List_1__0_;
class chainsaw::StrategyPointUserData__;
class System::Collections::Generic::HashSet_1_System::UInt64_;
class System::Collections::Generic::Dictionary_2_System::UInt64_chainsaw::StrategyManager::Pathfinder::Pathfindin2594701928410607883;
class IMapFilter;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::StrategyPointUserData_;
class System::Collections::Generic::Dictionary_2_chainsaw::AIMapGroupID_chainsaw::StrategyPointUserData::Data___14695981039346656037;
class via::threading::SimpleReaderWriterLock;
class Data;
class NodeInfo__;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt64_chainsaw::StrategyAttribute_;
class System::Collections::Generic::List_1_via::vec3_;
class System::Collections::Generic::List_1_chainsaw::StrategyPointUserData::Link_;
class System::Func_3_System::UInt64_System::UInt64_System::UInt64_;
class System::Collections::Generic::List_1_chainsaw::StrategyManager::Pathfinder::PathfindingInfo_;
class System::Func_3_System::UInt64_chainsaw::StrategyAttribute_chainsaw::StrategyAttribute_;
class NodeInfo;
class System::Collections::Generic::List_1_chainsaw::StrategyPointUserData::Data_;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt64_System::UInt64_;
class chainsaw::StrategyManager;
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt64_chainsaw::StrategyManager::Map::Conc6047944038179014267;
class System::Collections::Generic::List_1_chainsaw::StrategyManager::GunLineEffectorInfo_;
class System::Collections::Generic::Dictionary_2_chainsaw::AIMapGroupID_chainsaw::StrategyManager::Map_;
class System::Collections::Generic::List_1_chainsaw::NavigationStrategyPoint::NodeInfo_;
class System::Collections::Generic::List_1_System::UInt64_;
class System::Action_1_chainsaw::NavigationStrategyPoint::NodeInfo___;
class System::Action_1_chainsaw::NavigationStrategyPoint::ILinkInfo___;
class System::Collections::Generic::Dictionary_2_chainsaw::AIMapGroupID_chainsaw::StrategyManager::StageIDToUser8918525452217398378;
class app::ThreadPoolList_1_chainsaw::NavigationStrategyPoint_;
#pragma pack(push, 1)
class chainsaw::StrategyManager : public AppSingletonBase {
public:
    class StageIDToUserDataMap : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::StrategyPointUserData_* _Map; // 0x10
        via::threading::SimpleReaderWriterLock* _Lock; // 0x18
        chainsaw::StrategyPointUserData__* _UserDataArray; // 0x20
    }; // Size: 0x28

    class StageIDToUserDataMap__ {
    }; // Size: 0x0

    class GunLineEffectorInfo : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::Dictionary_2_chainsaw::AIMapGroupID_chainsaw::StrategyPointUserData::Data___14695981039346656037* _Nodes_k__BackingField; // 0x10
        char pad_18[0x8];
        via::vec3 _Position; // 0x20
        char pad_3c[0x4];
        via::Plane _Plane; // 0x40
    }; // Size: 0x6c

    class GunLineEffectorInfo__ {
    }; // Size: 0x0

    class Map : public chainsaw::AppObjectBase {
    public:
        class ConcurrentList_1__T__application__Version=0 {
        public:
            class _0 {
            public:
                class _0 {
                public:
                    class _0__Culture=neutral__Pub503859253230923741 {
                    public:
                        via::threading::SimpleReaderWriterLock* _Lock; // 0x0
                    }; // Size: 0x8

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class ConcurrentList_1_chainsaw {
        public:
            class StrategyPointUserData {
            public:
                class Link_ {
                public:
                    char pad_0[0x10];
                    System::Collections::Generic::List_1_chainsaw::StrategyPointUserData::Link_* _List; // 0x10
                    via::threading::SimpleReaderWriterLock* _Lock; // 0x18
                }; // Size: 0x20

            }; // Size: 0x0

        }; // Size: 0x0

        class ConcurrentList_1__chainsaw {
        public:
            class StrategyPointUserData {
            public:
                class Link__application__Ver2743565228396295820 {
                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class __c__DisplayClass20_0 {
        public:
            char pad_0[0x10];
            uint64_t attr; // 0x10
        }; // Size: 0x18

        class __c__DisplayClass21_0 {
        public:
            char pad_0[0x10];
            uint64_t attr; // 0x10
            System::Func_3_System::UInt64_System::UInt64_System::UInt64_* __9__0; // 0x18
        }; // Size: 0x20

        class __c__DisplayClass22_0 {
        public:
            char pad_0[0x10];
            uint32_t attr; // 0x10
        }; // Size: 0x14

        class __c__DisplayClass23_0 {
        public:
            char pad_0[0x10];
            uint32_t attr; // 0x10
            char pad_14[0x4];
            System::Func_3_System::UInt64_chainsaw::StrategyAttribute_chainsaw::StrategyAttribute_* __9__0; // 0x18
        }; // Size: 0x20

        class __c__DisplayClass24_0 {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::StrategyPointUserData::Data_* toNodeList; // 0x10
            uint64_t attr; // 0x18
        }; // Size: 0x20

        int32_t _GroupID; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::HashSet_1_System::UInt64_* _DisabledNodeHashSet; // 0x18
        via::threading::SimpleReaderWriterLock* _DisabledNodeLock; // 0x20
        System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt64_System::UInt64_* _AttributeTable; // 0x28
        System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt64_chainsaw::StrategyAttribute_* _StrategyAttributeTable; // 0x30
        System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt64_chainsaw::StrategyManager::Map::Conc6047944038179014267* _ExtraLinkTable; // 0x38
    }; // Size: 0x40

    class IMap : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Map__ {
    }; // Size: 0x0

    class IPathfinder : public via::clr::ManagedObject {
    }; // Size: 0x10

    class Pathfinder : public chainsaw::AppObjectBase {
    public:
        class FailReport : public chainsaw::AppObjectBase {
        public:
            via::vec3 _StartPos_k__BackingField; // 0x10
            char pad_2c[0x4];
            uint32_t _StartNodeID_k__BackingField; // 0x30
            uint32_t _DestNodeID_k__BackingField; // 0x34
            int32_t _FailAttribute; // 0x38
            char pad_3c[0x4];
        }; // Size: 0x40

        class CostGetter : public chainsaw::AppObjectBase {
        public:
            chainsaw::NavigationStrategyPoint::IMapFilter* _Filter; // 0x10
            float _UnitDistance; // 0x18
            char pad_1c[0x4];
        }; // Size: 0x20

        class NodeValidityGetter : public chainsaw::AppObjectBase {
        public:
            chainsaw::NavigationStrategyPoint::IMapFilter* _Filter; // 0x10
        }; // Size: 0x18

        class LinkValidityGetter : public chainsaw::AppObjectBase {
        public:
            chainsaw::NavigationStrategyPoint::IMapFilter* _Filter; // 0x10
        }; // Size: 0x18

        class PathfindingInfo : public chainsaw::AppObjectBase {
        public:
            chainsaw::StrategyPointUserData::Data* _Node_k__BackingField; // 0x10
            chainsaw::StrategyManager::Pathfinder::PathfindingInfo* _PrevInfo_k__BackingField; // 0x18
            float _Cost_k__BackingField; // 0x20
            float _StaticNodeCost_k__BackingField; // 0x24
            float _NodeCost_k__BackingField; // 0x28
            float _TotalNodeCost_k__BackingField; // 0x2c
            float _HeuristicDist_k__BackingField; // 0x30
            float _Heuristic_k__BackingField; // 0x34
            float _TotalCost_k__BackingField; // 0x38
            char pad_3c[0x4];
            uint64_t _LinkAttribute_k__BackingField; // 0x40
            uint64_t _Attribute_k__BackingField; // 0x48
            uint32_t _StrategyAttribute_k__BackingField; // 0x50
            int32_t _OpenListIndex_k__BackingField; // 0x54
        }; // Size: 0x58

        class PathfindingInfo__ {
        }; // Size: 0x0

        class PathfindingInfoManager : public chainsaw::AppObjectBase {
        public:
            System::Collections::Generic::Dictionary_2_System::UInt64_chainsaw::StrategyManager::Pathfinder::Pathfindin2594701928410607883* _UniqueIDToPathfindingInfoMap; // 0x10
            System::Collections::Generic::List_1_chainsaw::StrategyManager::Pathfinder::PathfindingInfo_* _OpenList; // 0x18
            System::Collections::Generic::HashSet_1_System::UInt64_* _DisabledNodeHashSet; // 0x20
        }; // Size: 0x28

        class LinkInfo : public chainsaw::AppObjectBase {
        public:
            uint64_t _Attribute; // 0x10
            bool _Extra; // 0x18
            char pad_19[0x7];
            chainsaw::NavigationStrategyPoint::NodeInfo* _FromNode; // 0x20
            chainsaw::NavigationStrategyPoint::NodeInfo* _ToNode; // 0x28
        }; // Size: 0x30

        class LinkInfo__ {
        }; // Size: 0x0

        class __c__DisplayClass35_0 {
        public:
            char pad_0[0x10];
            System::Collections::Generic::List_1_chainsaw::NavigationStrategyPoint::NodeInfo_* tempList; // 0x10
            int32_t num; // 0x18
            char pad_1c[0x4];
            chainsaw::NavigationStrategyPoint::NodeInfo__* pathNodes; // 0x20
            System::Collections::Generic::List_1_System::UInt64_* linkAttributeList; // 0x28
        }; // Size: 0x30

        chainsaw::NavigationStrategyPoint::NodeInfo* _EndNode_k__BackingField; // 0x10
        chainsaw::StrategyManager* _Owner; // 0x18
        chainsaw::StrategyManager::Pathfinder::FailReport* _FailReport; // 0x20
        chainsaw::StrategyPointUserData::Data* _StartNode; // 0x28
        chainsaw::StrategyPointUserData::Data* _EndNode; // 0x30
        chainsaw::StrategyManager::Pathfinder::CostGetter* _CostGetter; // 0x38
        chainsaw::StrategyManager::Pathfinder::CostGetter* _StrategyCostGetter; // 0x40
        chainsaw::StrategyManager::Pathfinder::NodeValidityGetter* _NodeValidityGetter; // 0x48
        chainsaw::StrategyManager::Pathfinder::NodeValidityGetter* _StrategyNodeValidityGetter; // 0x50
        chainsaw::StrategyManager::Pathfinder::LinkValidityGetter* _LinkValidityGetter; // 0x58
        bool _UseTimeoutSearch; // 0x60
        char pad_61[0x3];
        float _TimeLimit; // 0x64
        System::Action_1_chainsaw::NavigationStrategyPoint::NodeInfo___* _PathNodesSetter; // 0x68
        System::Action_1_chainsaw::NavigationStrategyPoint::ILinkInfo___* _PathLinksSetter; // 0x70
        float _InterruptDist; // 0x78
        float _ValidHeuristicDist; // 0x7c
        chainsaw::StrategyManager::IMap* _Map; // 0x80
        chainsaw::StrategyManager::Pathfinder::PathfindingInfoManager* _PathfindingInfoManager; // 0x88
        chainsaw::StrategyManager::Pathfinder::PathfindingInfo* _CurrentPathfindingInfo; // 0x90
        int32_t _CashedLinkStageID; // 0x98
        char pad_9c[0x4];
        chainsaw::StrategyPointUserData* _CashedUserData; // 0xa0
    }; // Size: 0xa8

    class PathfindResult__ {
    }; // Size: 0x0

    class PathfindResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _PermitEffector; // 0x10
    char pad_11[0x7];
    System::Collections::Generic::Dictionary_2_chainsaw::AIMapGroupID_chainsaw::StrategyManager::StageIDToUser8918525452217398378* _GroupIDToUserDataMap; // 0x18
    System::Collections::Generic::List_1_via::vec3_* _EnemyPositions; // 0x20
    System::Collections::Generic::List_1_chainsaw::StrategyManager::GunLineEffectorInfo_* _GunLineEffectorRequests; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::AIMapGroupID_chainsaw::StrategyManager::Map_* _Map; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::AIMapGroupID_chainsaw::StrategyManager::Map_* _NextMap; // 0x38
    app::ThreadPoolList_1_chainsaw::NavigationStrategyPoint_* _ActiveNavigationList; // 0x40
}; // Size: 0x48
#pragma pack(pop)
