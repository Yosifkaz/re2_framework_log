#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Ch1f6z0ArmUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BehaviorTreeAction_ArmMFSM_Activate : public chainsaw::BehaviorTreeActionBase {
public:
    bool _IsFeint; // 0x20
    char pad_21[0x7];
    chainsaw::Ch1f6z0ArmUpdater* _ArmUpdater_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
