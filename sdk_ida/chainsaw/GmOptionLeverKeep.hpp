#pragma once
#include "..\via\OBB.hpp"
#include ".\GmOption.hpp"
class via::OBB__;
#pragma pack(push, 1)
class chainsaw::GmOptionLeverKeep : public chainsaw::GmOption {
public:
    bool HasMultiNpcUsableArea; // 0x50
    char pad_51[0xf];
    via::OBB NpcUseableArea; // 0x60
    char pad_cc[0x44];
    via::OBB__* RestrictReleaseOrderAreas; // 0x110
    char pad_118[0x14];
}; // Size: 0x12c
#pragma pack(pop)
