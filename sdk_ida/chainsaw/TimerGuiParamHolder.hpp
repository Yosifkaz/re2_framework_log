#pragma once
#include ".\GuiParamHolderBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::TimerGuiParamSettings_;
#pragma pack(push, 1)
class chainsaw::TimerGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    class RespawnTimerMode__ {
    }; // Size: 0x0

    class RespawnTimerMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _GuiType_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::TimerGuiParamSettings_* _TimerParamSettings; // 0x18
}; // Size: 0x20
#pragma pack(pop)
