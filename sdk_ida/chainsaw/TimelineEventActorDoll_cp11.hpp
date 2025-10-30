#pragma once
#include ".\TimelineEventActorDoll.hpp"
class chainsaw::TimelineEventChainController__;
#pragma pack(push, 1)
class chainsaw::TimelineEventActorDoll_cp11 : public chainsaw::TimelineEventActorDoll {
public:
    chainsaw::TimelineEventChainController__* _ChainControllers; // 0xf8
    bool _IsChainStarted; // 0x100
    char pad_101[0x7];
}; // Size: 0x108
#pragma pack(pop)
