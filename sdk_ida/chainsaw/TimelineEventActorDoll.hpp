#pragma once
#include ".\AppTimelineEventActorBase.hpp"
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::TimelineEventActorDoll : public chainsaw::AppTimelineEventActorBase {
public:
    uint32_t MotHash_Empty; // 0xe8
    char pad_ec[0x4];
    chainsaw::CharacterBodyUpdater* _BodyUpdater; // 0xf0
}; // Size: 0xf8
#pragma pack(pop)
