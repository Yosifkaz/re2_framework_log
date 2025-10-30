#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ThinkScriptUserData;
class chainsaw::CommandScriptLibrary::Executor;
class chainsaw::CommandScriptLibrary::CommandScriptRuntimeBase;
class chainsaw::CommandScriptLibrary::ContextData;
class chainsaw::CommandScriptLibrary::ContextBackup;
class chainsaw::ThinkScriptVariableData;
class chainsaw::CommandScriptLibrary::Context;
class chainsaw::CommandScriptLibrary::CommandScriptPool;
class System::Collections::Generic::HashSet_1_System::String_;
#pragma pack(push, 1)
class chainsaw::CommandScript : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::ThinkScriptUserData* _UserData; // 0x50
    chainsaw::ThinkScriptVariableData* _VariableData; // 0x58
    bool _Resulted_k__BackingField; // 0x60
    char pad_61[0x7];
    chainsaw::CommandScriptLibrary::Context* _MyContext_k__BackingField; // 0x68
    chainsaw::CommandScriptLibrary::ContextData* _ContextData_k__BackingField; // 0x70
    chainsaw::CommandScriptLibrary::ContextBackup* _Backup_k__BackingField; // 0x78
    chainsaw::CommandScriptLibrary::CommandScriptRuntimeBase* _Runtime_k__BackingField; // 0x80
    chainsaw::CommandScriptLibrary::CommandScriptPool* _Pool_k__BackingField; // 0x88
    bool IsSetuped; // 0x90
    char pad_91[0x7];
    chainsaw::CommandScriptLibrary::Executor* Executor; // 0x98
    System::Collections::Generic::HashSet_1_System::String_* TriggeredTableNames; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
