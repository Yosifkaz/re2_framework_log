#pragma once
#include ".\CommandScriptRuntimeBase.hpp"
class chainsaw::CommandScriptLibrary::PublicCmdRandom;
class chainsaw::CommandScriptLibrary::PublicCmdLog;
class chainsaw::CommandScriptLibrary::PublicCmdCombo;
class chainsaw::CommandScriptLibrary::PublicCmdVariable;
class chainsaw::CommandScriptLibrary::PublicCmdTimer;
class chainsaw::CommandScriptLibrary::PublicCmdFlag;
class chainsaw::CommandScriptLibrary::PublicCmdTable;
class chainsaw::CommandScriptLibrary::PublicCmdComment;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CommandScriptRuntime : public chainsaw::CommandScriptLibrary::CommandScriptRuntimeBase {
public:
    chainsaw::CommandScriptLibrary::PublicCmdCombo* _COMBO_k__BackingField; // 0x18
    chainsaw::CommandScriptLibrary::PublicCmdFlag* _FLAG_k__BackingField; // 0x20
    chainsaw::CommandScriptLibrary::PublicCmdVariable* _VARIABLE_k__BackingField; // 0x28
    chainsaw::CommandScriptLibrary::PublicCmdTable* _TABLE_k__BackingField; // 0x30
    chainsaw::CommandScriptLibrary::PublicCmdTimer* _TIMER_k__BackingField; // 0x38
    chainsaw::CommandScriptLibrary::PublicCmdRandom* _RAND_k__BackingField; // 0x40
    chainsaw::CommandScriptLibrary::PublicCmdComment* _COMMENT_k__BackingField; // 0x48
    chainsaw::CommandScriptLibrary::PublicCmdLog* _LOG_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
