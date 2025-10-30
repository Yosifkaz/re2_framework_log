#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
class chainsaw::NpcActionUpdaterUnit;
class chainsaw::Npc::LookAt::RequestParameter;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeScriptAction_RequestNpcWatchDirection : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    chainsaw::NpcActionUpdaterUnit* _Unit_k__BackingField; // 0x20
    chainsaw::Npc::LookAt::RequestParameter* _SettingParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)
