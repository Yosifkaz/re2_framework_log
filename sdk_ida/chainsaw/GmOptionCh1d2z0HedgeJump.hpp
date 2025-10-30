#pragma once
#include ".\GmOption.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmOptionCh1d2z0HedgeJump : public chainsaw::GmOption {
public:
    class SpawnSetType__ {
    }; // Size: 0x0

    class SpawnSetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t SetType; // 0x50
    char pad_54[0x4];
    chainsaw::ContextID* TargetID; // 0x58
}; // Size: 0x60
#pragma pack(pop)
