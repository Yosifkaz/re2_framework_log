#pragma once
#include ".\WorkBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::attachecase::ItemSearchWork : public chainsaw::gui::attachecase::WorkBase {
public:
    int32_t OptionValue; // 0xc0
    int32_t OptionValueMouse; // 0xc4
    bool _IsDetailMouseDrag_k__BackingField; // 0xc8
    bool _IsDetailMouseWheelDrag_k__BackingField; // 0xc9
    bool _IsDetailMouseScaleUp_k__BackingField; // 0xca
    bool _IsDetailMouseScaleDown_k__BackingField; // 0xcb
}; // Size: 0xcc
#pragma pack(pop)
