#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f5z1PlayerCheckArea : public chainsaw::AppBehaviorBase {
public:
    int32_t _PlayerCheckArea; // 0x50
    char pad_54[0x4];
    System::Guid _Flag; // 0x58
}; // Size: 0x78
#pragma pack(pop)
