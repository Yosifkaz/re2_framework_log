#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InGameShopUpdateFlagSingleSetting : public chainsaw::AppObjectBase {
public:
    int32_t _FlagType; // 0x10
    char pad_14[0x4];
    System::Guid _Flag; // 0x18
}; // Size: 0x38
#pragma pack(pop)
