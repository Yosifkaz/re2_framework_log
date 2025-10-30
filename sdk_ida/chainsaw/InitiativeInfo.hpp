#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::InitiativeInfo : public via::clr::ManagedObject {
public:
    float _IntervalFrame; // 0x10
    bool _HasInitiative; // 0x14
    char pad_15[0x3];
    float _FrameCount; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
