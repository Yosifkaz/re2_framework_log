#pragma once
#include ".\OptionMenuSubItemBase.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::OptionMenuItemSlider : public chainsaw::OptionMenuSubItemBase {
public:
    System::Action* CallbackOnValueChanged; // 0x60
    int32_t CurrentStep; // 0x68
    int32_t MinStep; // 0x6c
    int32_t MaxStep; // 0x70
    float PlayFrameMax; // 0x74
    int32_t StepValue; // 0x78
    int32_t MoveDir; // 0x7c
}; // Size: 0x80
#pragma pack(pop)
