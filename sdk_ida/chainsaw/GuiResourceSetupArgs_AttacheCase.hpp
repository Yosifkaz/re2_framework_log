#pragma once
#include "..\System\Guid.hpp"
#include ".\GuiResourceSetupArgsBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiResourceSetupArgs_AttacheCase : public chainsaw::GuiResourceSetupArgsBase {
public:
    char pad_3c[0x4];
    int32_t ItemId; // 0x40
    uint32_t Condition; // 0x44
    int32_t ItemSize; // 0x48
    int32_t Direction; // 0x4c
    float DurabilityProportion; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
