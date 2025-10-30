#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::NavigationSupporter;
class chainsaw::CharacterHeadUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_CheckNavigationNodeAttribute1 : public chainsaw::BehaviorTreeConditionBase {
public:
    uint32_t _Attribute; // 0x30
    float _Distance; // 0x34
    chainsaw::NavigationSupporter* _NavigationSupporter; // 0x38
    chainsaw::CharacterHeadUpdater* _HeadUpdater; // 0x40
}; // Size: 0x48
#pragma pack(pop)
