#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::StoryMenuItem : public chainsaw::AppObjectBase {
public:
    int32_t _ActionType; // 0x10
    char pad_14[0x4];
    System::Guid _ItemText; // 0x18
    char pad_38[0x10];
}; // Size: 0x48
#pragma pack(pop)
