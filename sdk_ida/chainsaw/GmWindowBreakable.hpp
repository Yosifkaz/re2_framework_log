#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::GmWindow;
#pragma pack(push, 1)
class chainsaw::GmWindowBreakable : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::GmWindow* _Owner; // 0x30
}; // Size: 0x38
#pragma pack(pop)
