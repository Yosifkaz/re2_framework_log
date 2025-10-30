#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::character::ActionProperty : public via::clr::ManagedObject {
public:
    uint32_t _ActionHash; // 0x10
    int32_t _ActionCategory; // 0x14
    int32_t _Priority; // 0x18
    bool _ThinkOff; // 0x1c
    bool _Repeatable; // 0x1d
    bool _Occupied; // 0x1e
    bool _MultiOccupied; // 0x1f
    uint8_t _OccupiedPriorityEnum; // 0x20
    bool _OverrideSamePriority; // 0x21
    char pad_22[0x2];
}; // Size: 0x24
#pragma pack(pop)
