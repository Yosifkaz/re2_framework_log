#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopUpdateFlagSaveData : public chainsaw::AppObjectBase {
public:
    int32_t Flag; // 0x10
}; // Size: 0x14
#pragma pack(pop)
