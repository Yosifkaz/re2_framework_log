#pragma once
#include "..\via\Color.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiColorTypeDefinitionSingleData : public chainsaw::AppObjectBase {
public:
    int32_t _GuiColorType; // 0x10
    via::Color _GuiColor; // 0x14
}; // Size: 0x28
#pragma pack(pop)
