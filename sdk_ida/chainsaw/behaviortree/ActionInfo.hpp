#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::AppBehaviorTreeScriptActionBase;
#pragma pack(push, 1)
class chainsaw::behaviortree::ActionInfo : public chainsaw::AppObjectBase {
public:
    int32_t _NodeID_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::AppBehaviorTreeScriptActionBase* _Action_k__BackingField; // 0x18
    bool _IsOverrideStart_k__BackingField; // 0x20
    bool _IsOverrideUpdate_k__BackingField; // 0x21
    bool _IsOverrideEnd_k__BackingField; // 0x22
    bool _End_k__BackingField; // 0x23
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
