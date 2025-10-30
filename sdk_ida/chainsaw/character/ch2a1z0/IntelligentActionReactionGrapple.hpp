#pragma once
#include "..\..\IntelligentActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch2a1z0::IntelligentActionReactionGrapple : public chainsaw::IntelligentActionBase {
public:
    bool _IsExecuted; // 0x18
    bool IsFinish; // 0x19
    bool _IsClosed; // 0x1a
    char pad_1b[0x1];
    float _DistanceMin; // 0x1c
    uint32_t HitAction; // 0x20
}; // Size: 0x24
#pragma pack(pop)
