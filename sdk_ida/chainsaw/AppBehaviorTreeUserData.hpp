#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::behaviortree::Action;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Collections::Generic::List_1_chainsaw::AppBehaviorTreeUserData::NodeLink_;
class System::Collections::Generic::List_1_chainsaw::AppBehaviorTreeUserData::ConditionInfo_;
class System::Collections::Generic::List_1_chainsaw::AppBehaviorTreeUserData::ActionInfo_;
class System::Collections::Generic::List_1_chainsaw::AppBehaviorTreeUserData::Node_;
class via::behaviortree::Condition;
#pragma pack(push, 1)
class chainsaw::AppBehaviorTreeUserData : public chainsaw::AppUserdataBase {
public:
    class Node : public chainsaw::AppObjectBase {
    public:
        bool _Enable; // 0x10
        char pad_11[0x3];
        int32_t _ID; // 0x14
        int32_t _ParentID; // 0x18
        char pad_1c[0x4];
        System::Collections::Generic::List_1_System::UInt32_* _ActionIDs; // 0x20
        int32_t _Priority; // 0x28
        bool _Multi; // 0x2c
        bool _Restartable; // 0x2d
        bool _BubblesChildEnd; // 0x2e
        bool _NodeEnd; // 0x2f
        System::Collections::Generic::List_1_chainsaw::AppBehaviorTreeUserData::NodeLink_* _Links; // 0x30
    }; // Size: 0x38

    class Node__ {
    }; // Size: 0x0

    class ActionInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _NodeID; // 0x10
        char pad_14[0x4];
        via::behaviortree::Action* _Action; // 0x18
        bool _IsOverrideStart; // 0x20
        bool _IsOverrideUpdate; // 0x21
        bool _IsOverrideEnd; // 0x22
        char pad_23[0x5];
    }; // Size: 0x28

    class ActionInfo__ {
    }; // Size: 0x0

    class ConditionInfo : public chainsaw::AppObjectBase {
    public:
        uint32_t _ID; // 0x10
        char pad_14[0x4];
        via::behaviortree::Condition* _Condition; // 0x18
        bool _IsUserVariables; // 0x20
        char pad_21[0x7];
        System::Guid _Guid; // 0x28
    }; // Size: 0x48

    class ConditionInfo__ {
    }; // Size: 0x0

    class NodeLink : public chainsaw::AppObjectBase {
    public:
        int32_t _NodeID; // 0x10
        bool _ConditionFlag; // 0x14
        char pad_15[0x3];
        uint32_t _ConditionID; // 0x18
    }; // Size: 0x1c

    class NodeLink__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::AppBehaviorTreeUserData::Node_* _NodeList; // 0x20
    System::Collections::Generic::List_1_chainsaw::AppBehaviorTreeUserData::ActionInfo_* _ActionInfoList; // 0x28
    System::Collections::Generic::List_1_chainsaw::AppBehaviorTreeUserData::ConditionInfo_* _ConditionInfoList; // 0x30
}; // Size: 0x38
#pragma pack(pop)
