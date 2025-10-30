#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::AttacheCaseSkinUnlockSingleSaveData : public chainsaw::AppObjectBase {
public:
    int32_t Size; // 0x10
    int32_t Skin; // 0x14
}; // Size: 0x18
#pragma pack(pop)
