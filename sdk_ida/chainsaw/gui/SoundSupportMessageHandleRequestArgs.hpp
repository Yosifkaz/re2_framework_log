#pragma once
#include ".\MessageHandleRequestArgs.hpp"
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::gui::SoundSupportMessageHandleRequestArgs : public chainsaw::gui::MessageHandleRequestArgs {
public:
    uint32_t TriggerId; // 0x30
    char pad_34[0x4];
    System::Func_1_System::Boolean_* OnIsEnd; // 0x38
    float MesTime; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
