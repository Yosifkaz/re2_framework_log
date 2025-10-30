#pragma once
#include ".\ModuleBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::gui::richtutorial::StreamingModule : public chainsaw::gui::richtutorial::ModuleBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    int32_t _RequesterGui_k__BackingField; // 0x14
    int32_t _RichTutorialID_k__BackingField; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
