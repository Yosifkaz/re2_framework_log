#pragma once
#include ".\GmOption.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionCrestButton : public chainsaw::GmOption {
public:
    class DifficultyAttr__ {
    }; // Size: 0x0

    class DifficultyAttr : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t TargetDifficulty; // 0x50
}; // Size: 0x54
#pragma pack(pop)
