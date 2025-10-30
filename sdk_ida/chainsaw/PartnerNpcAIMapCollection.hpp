#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\ValueType.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class via::navigation::NodeQueryInfo;
class System::Collections::Generic::List_1_via::vec3_;
class via::GameObject;
class chainsaw::PartnerHeadUpdater;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::AIMapNodeInfo;
class System::Collections::Generic::List_1_System::Collections::Generic::LinkedListNode_1_chainsaw::AIMapNodeInfo671925882501231843;
class chainsaw::AIMapNodeScore;
class via::navigation::MapHandle;
class System::Collections::Generic::LinkedList_1_chainsaw::AIMapNodeInfo_;
class System::Collections::Generic::List_1_chainsaw::PartnerNpcAIMapCollection::RequestNodeInfo_;
class System::Collections::Generic::List_1_via::GameObject_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::AIMapNodeScore_;
class System::Collections::Generic::LinkedListNode_1_chainsaw::AIMapNodeInfo_;
#pragma pack(push, 1)
class chainsaw::PartnerNpcAIMapCollection : public chainsaw::AppBehaviorBase {
public:
    class RequestNodeInfo : public via::clr::ManagedObject {
    public:
        via::GameObject* _Owner_k__BackingField; // 0x10
        int32_t _OffsetType_k__BackingField; // 0x18
        char pad_1c[0x4];
        System::Collections::Generic::List_1_via::vec3_* _PosList_k__BackingField; // 0x20
    }; // Size: 0x28

    class RequestNodeInfo__ {
    }; // Size: 0x0

    class NodeWork : public System::ValueType {
    public:
        bool valid; // 0x10
        char pad_11[0xf];
        via::vec3 pos; // 0x20
        bool partnerPathExist; // 0x3c
        char pad_3d[0x3];
        float partnerDist; // 0x40
        bool playerPathExist; // 0x44
        char pad_45[0x3];
        float playerDist; // 0x48
        float targetDist; // 0x4c
        float score; // 0x50
        char pad_54[0xc];
    }; // Size: 0x60

    class NodeWork__ {
    }; // Size: 0x0

    class NewSystemRoutine__ {
    }; // Size: 0x0

    class NewSystemRoutine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Enable_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::AIMapNodeScore* _CurrentNodeScore; // 0x58
    chainsaw::AIMapNodeInfo* _HighScoreNodeInfo; // 0x60
    char pad_68[0x8];
    via::vec3 _ScriptPosition_k__BackingField; // 0x70
    char pad_8c[0x4];
    via::navigation::MapHandle* _CurrentMapHandle; // 0x90
    System::Collections::Generic::LinkedList_1_chainsaw::AIMapNodeInfo_* _WaypointNodeInfoList; // 0x98
    System::Collections::Generic::LinkedList_1_chainsaw::AIMapNodeInfo_* _BattleNodeInfoList; // 0xa0
    System::Collections::Generic::List_1_chainsaw::PartnerNpcAIMapCollection::RequestNodeInfo_* _RegisterList; // 0xa8
    System::Collections::Generic::List_1_via::GameObject_* _UnregisterList; // 0xb0
    via::navigation::NodeQueryInfo* _QueryInfo; // 0xb8
    uint32_t _RequestedScoreKey; // 0xc0
    uint32_t _ScoreKey; // 0xc4
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::AIMapNodeScore_* _NodeScoreTable; // 0xc8
    System::Collections::Generic::HashSet_1_System::UInt32_* _WaypointNodeHashSet; // 0xd0
    System::Collections::Generic::List_1_System::Collections::Generic::LinkedListNode_1_chainsaw::AIMapNodeInfo671925882501231843* _WaypointNodeList; // 0xd8
    System::Collections::Generic::LinkedListNode_1_chainsaw::AIMapNodeInfo_* _CurrentNode; // 0xe0
    bool _IsUpdateCompleted; // 0xe8
    bool _StopUpdateNodeInfo; // 0xe9
    char pad_ea[0x2];
    int32_t _NewSystemRoutineNo; // 0xec
    chainsaw::PartnerNpcAIMapCollection::NodeWork__* _NodeWorkArray; // 0xf0
    bool _PathQueryPartnerRequested; // 0xf8
    bool _PathQueryPartnerFinished; // 0xf9
    bool _PathQueryPlayerRequested; // 0xfa
    bool _PathQueryPlayerFinished; // 0xfb
    char pad_fc[0x4];
    via::vec3 _EvaluationPartnerPos; // 0x100
    char pad_11c[0x4];
    int32_t _EvaluationPartnerStageID; // 0x120
    int32_t _EvaluationPlayerStageID; // 0x124
    int32_t _EvaluationWorkIndex; // 0x128
    int32_t _TopScoringWorkIndex; // 0x12c
    System::Nullable_1_via::vec3_ _TopScoringPosition; // 0x130
}; // Size: 0x16c
#pragma pack(pop)
