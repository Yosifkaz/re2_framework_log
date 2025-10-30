#pragma once
#include "..\via\vec3.hpp"
#include ".\AppTimelineEventActorBase.hpp"
class chainsaw::TimelineEventActorMotion;
#pragma pack(push, 1)
class chainsaw::TimelineEventActorPlayer : public chainsaw::AppTimelineEventActorBase {
public:
    char pad_e8[0x8];
    via::vec3 _AdjustPosition_k__BackingField; // 0xf0
    char pad_10c[0x4];
    bool _IsRequestStartHugOnEndEvent; // 0x110
    char pad_111[0xf];
}; // Size: 0x120
#pragma pack(pop)
