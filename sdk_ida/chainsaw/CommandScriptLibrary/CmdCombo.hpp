#pragma once
#include ".\CommonExecuteCommand.hpp"
class System::Collections::Generic::List_1_System::Int32_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CmdCombo : public chainsaw::CommandScriptLibrary::CommonExecuteCommand {
public:
    bool _InterruptedEnd_k__BackingField; // 0xa0
    char pad_a1[0x7];
    System::Collections::Generic::List_1_System::Int32_* _CommandList; // 0xa8
    System::Action* Action; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
