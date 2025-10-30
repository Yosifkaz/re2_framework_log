#pragma once
#include ".\AppBehaviorBase.hpp"
class via::behaviortree::BehaviorTree;
class via::userdata::UserVariablesHub;
class chainsaw::behaviortree::TreeInfo__;
#pragma pack(push, 1)
class chainsaw::AppBehaviorTree : public chainsaw::AppBehaviorBase {
public:
    via::behaviortree::BehaviorTree* _BehaviorTree_k__BackingField; // 0x50
    via::userdata::UserVariablesHub* _UserVariablesHub_k__BackingField; // 0x58
    chainsaw::behaviortree::TreeInfo__* _Trees; // 0x60
}; // Size: 0x68
#pragma pack(pop)
