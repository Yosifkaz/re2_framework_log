#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::SetScenarioFlag : public chainsaw::BehaviorTreeActionBase {
public:
    System::String* _KeyName; // 0x20
}; // Size: 0x28
#pragma pack(pop)
