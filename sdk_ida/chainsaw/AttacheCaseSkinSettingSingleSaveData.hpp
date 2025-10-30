#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::AttacheCaseSkinSettingSingleSaveData : public chainsaw::AppObjectBase {
public:
    int32_t Size; // 0x10
    int32_t Skin; // 0x14
    int32_t CharacterID; // 0x18
    int32_t ItemId; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
