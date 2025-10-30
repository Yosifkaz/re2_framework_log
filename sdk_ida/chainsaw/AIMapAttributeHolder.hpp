#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::AIMapAttributeHolder : public chainsaw::AppBehaviorBase {
public:
    class PresetType__ {
    }; // Size: 0x0

    class PresetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool IsOnlyAddEdge; // 0x50
    char pad_51[0x3];
    int32_t Preset; // 0x54
    uint32_t Attribute0; // 0x58
    uint32_t Attribute1; // 0x5c
    bool IsAutoDestroy; // 0x60
    char pad_61[0x3];
}; // Size: 0x64
#pragma pack(pop)
