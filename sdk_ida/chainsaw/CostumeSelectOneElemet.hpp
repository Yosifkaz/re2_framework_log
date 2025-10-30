#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CostumeSelectOneElemet : public chainsaw::AppObjectBase {
public:
    System::Guid Name; // 0x10
    uint32_t _IdGuiValue; // 0x30
    uint32_t _TextureId; // 0x34
    int32_t _EffectId; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
