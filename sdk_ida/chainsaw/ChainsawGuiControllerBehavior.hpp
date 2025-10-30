#pragma once
#include ".\GuiControllerBehavior.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ChainsawGuiControllerBehavior : public chainsaw::GuiControllerBehavior {
public:
    System::String* _GuiBehaviorPath_k__BackingField; // 0xa0
    int32_t _FolderKind_k__BackingField; // 0xa8
    uint32_t _GuiDrawOffFlag; // 0xac
    uint32_t CurrGuiDrawOffFlag; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
