#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_Burst : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::Ch1c0z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x20
    bool _IsBack; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
