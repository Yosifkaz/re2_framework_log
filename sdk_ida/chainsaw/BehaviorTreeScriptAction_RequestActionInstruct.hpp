#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
class chainsaw::HeadUpdater;
class chainsaw::NameHashList;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeScriptAction_RequestActionInstruct : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    chainsaw::HeadUpdater* _HeadUpdater_k__BackingField; // 0x20
    chainsaw::NameHashList* _Actions; // 0x28
}; // Size: 0x30
#pragma pack(pop)
