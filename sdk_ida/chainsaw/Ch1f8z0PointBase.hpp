#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterArea;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0PointBase : public chainsaw::AppBehaviorBase {
public:
    int32_t _StageID; // 0x50
    char pad_54[0x4];
    chainsaw::CharacterArea* _characterArea; // 0x58
    int32_t _CheckThinkType; // 0x60
    char pad_64[0x4];
    System::Guid _OnFlag; // 0x68
    System::Guid _EndFlag; // 0x88
}; // Size: 0xa8
#pragma pack(pop)
