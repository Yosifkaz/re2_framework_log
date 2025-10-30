#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_SoundWeaponTrigger : public chainsaw::BehaviorTreeActionBase {
public:
    uint32_t _TriggerId; // 0x20
    int32_t _Timing; // 0x24
    chainsaw::SoundContainerApp* _Container; // 0x28
}; // Size: 0x30
#pragma pack(pop)
