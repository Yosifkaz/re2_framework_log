#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterArea;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0PointBase : public chainsaw::AppBehaviorBase {
public:
    int32_t _StageID; // 0x50
    char pad_54[0x4];
    chainsaw::CharacterArea* _characterArea; // 0x58
    int32_t _CheckThinkType; // 0x60
    int32_t _CheckChf7ThinkType; // 0x64
    System::Guid _OnFlag; // 0x68
    char pad_88[0x8];
    System::Guid _OnEnd; // 0x90
}; // Size: 0xb0
#pragma pack(pop)
