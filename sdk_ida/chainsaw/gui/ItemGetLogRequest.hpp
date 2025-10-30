#pragma once
#include ".\LogRequestBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::ItemGetLogRequest : public chainsaw::gui::LogRequestBase {
public:
    int32_t ItemID; // 0x28
    int32_t EffectID; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
