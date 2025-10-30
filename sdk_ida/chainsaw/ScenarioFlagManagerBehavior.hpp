#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ScenarioFlagDataList;
class System::Collections::Generic::HashSet_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::ScenarioFlagManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::ScenarioFlagDataList* DataList; // 0x50
    System::Collections::Generic::HashSet_1_System::Guid_* _ScenarioFlags; // 0x58
    System::Collections::Generic::HashSet_1_System::Guid_* _CommonFlags; // 0x60
}; // Size: 0x68
#pragma pack(pop)
