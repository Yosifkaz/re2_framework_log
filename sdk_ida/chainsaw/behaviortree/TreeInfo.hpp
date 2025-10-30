#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::behaviortree::AppConditionArg;
class chainsaw::behaviortree::ConditionInfo__;
class chainsaw::behaviortree::Node;
class chainsaw::behaviortree::AppActionArg;
class System::ValueTuple_2__System::UInt32__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null_10243400774382845966;
class chainsaw::behaviortree::Node__;
class chainsaw::behaviortree::ActionInfo__;
class System::Collections::Generic::List_1_System::Int32_;
class via::userdata::UserVariablesHub;
class System::Collections::Generic::HashSet_1_System::Int32_;
class chainsaw::AppBehaviorTreeUserData;
#pragma pack(push, 1)
class chainsaw::behaviortree::TreeInfo : public chainsaw::AppObjectBase {
public:
    chainsaw::behaviortree::Node* _RootNode_k__BackingField; // 0x10
    chainsaw::behaviortree::AppActionArg* _ActionArg_k__BackingField; // 0x18
    chainsaw::behaviortree::AppConditionArg* _ConditionArg_k__BackingField; // 0x20
    chainsaw::behaviortree::Node__* _NodeList_k__BackingField; // 0x28
    chainsaw::behaviortree::ActionInfo__* _ActionList_k__BackingField; // 0x30
    chainsaw::behaviortree::ConditionInfo__* _ConditionList_k__BackingField; // 0x38
    System::ValueTuple_2__System::UInt32__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyToken=null_10243400774382845966* _ConditionCacheList_k__BackingField; // 0x40
    System::Collections::Generic::List_1_System::Int32_* _StartActionIDList_k__BackingField; // 0x48
    System::Collections::Generic::List_1_System::Int32_* _UpdateActionIDList_k__BackingField; // 0x50
    System::Collections::Generic::HashSet_1_System::Int32_* _NodeEndNodeList_k__BackingField; // 0x58
    via::userdata::UserVariablesHub* _UserVariablesHub_k__BackingField; // 0x60
    int32_t _TreeID_k__BackingField; // 0x68
    bool _Enable; // 0x6c
    bool _ConditionCacheEnable; // 0x6d
    char pad_6e[0x2];
    chainsaw::AppBehaviorTreeUserData* _UserData; // 0x70
}; // Size: 0x78
#pragma pack(pop)
