#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::CommandScriptLibrary::Command;
class System::String;
class chainsaw::CommandScriptLibrary::CommandStream;
class chainsaw::CommandScript;
class System::Collections::Generic::List_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CommandStream : public chainsaw::AppObjectBase {
public:
    class _read_d__25 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        chainsaw::CommandScriptLibrary::Command* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        chainsaw::CommandScriptLibrary::CommandStream* __4__this; // 0x28
        int32_t _num_5__2; // 0x30
    }; // Size: 0x34

    System::String* _Name_k__BackingField; // 0x10
    int32_t _CommandIndex_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::CommandScript* _Owner_k__BackingField; // 0x20
    System::Collections::Generic::List_1_System::Int32_* _CommandList_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
