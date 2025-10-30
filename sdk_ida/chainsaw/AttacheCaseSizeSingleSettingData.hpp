#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::AttacheCaseSizeSingleSettingData : public chainsaw::AppObjectBase {
public:
    int32_t _AttacheCaseSize; // 0x10
    int32_t _Row; // 0x14
    int32_t _Column; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
