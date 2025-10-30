#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::AttacheCaseSkinUnlockSingleSetting : public chainsaw::AppObjectBase {
public:
    int32_t _Size; // 0x10
    int32_t _Skin; // 0x14
}; // Size: 0x18
#pragma pack(pop)
