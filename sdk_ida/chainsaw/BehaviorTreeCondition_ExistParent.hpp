#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class List__;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_ExistParent : public chainsaw::BehaviorTreeConditionBase {
public:
    bool _EvaluateTag; // 0x30
    char pad_31[0x3];
    int32_t _Type; // 0x34
    share::Tag::List__* _Tags; // 0x38
}; // Size: 0x40
#pragma pack(pop)
