#pragma once
#include ".\AppBehaviorTreeScriptActionBase.hpp"
class chainsaw::NpcActionUpdaterUnit;
class chainsaw::Npc::LookAt::RequestParameter;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeScriptAction_RequestNpcLookAt : public chainsaw::AppBehaviorTreeScriptActionBase {
public:
    chainsaw::NpcActionUpdaterUnit* _Unit_k__BackingField; // 0x20
    int32_t _LookAtType; // 0x28
    char pad_2c[0x4];
    chainsaw::Npc::LookAt::RequestParameter* _SettingParam; // 0x30
}; // Size: 0x38
#pragma pack(pop)
