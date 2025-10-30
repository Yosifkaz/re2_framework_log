#pragma once
#include "..\..\System\Collections\Generic\List_1\Enumerator_System\Int32_.hpp"
#include "..\..\System\Guid.hpp"
#include ".\CommandBase.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class chainsaw::CommandScriptLibrary::Command;
class System::Collections::Generic::List_1_System::Collections::Generic::List_1_System::Int32__;
class System::Collections::Generic::List_1_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::CommandScriptLibrary::Command::ConditionEvaluator_;
class System::String;
class chainsaw::CommandScriptLibrary::Logger;
class System::String__;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::Command : public chainsaw::CommandScriptLibrary::CommandBase {
public:
    class ConditionEvaluator : public via::clr::ManagedObject {
    public:
        bool _Result_k__BackingField; // 0x10
        char pad_11[0x7];
        System::Collections::Generic::List_1_System::Int32_* _CommandList_k__BackingField; // 0x18
        System::Collections::Generic::List_1_System::Collections::Generic::List_1_System::Int32__* _CommandChain_k__BackingField; // 0x20
    }; // Size: 0x28

    class ConditionEvaluator__ {
    }; // Size: 0x0

    class _get_ArgCommands_d__45 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        chainsaw::CommandScriptLibrary::Command* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        chainsaw::CommandScriptLibrary::Command* __4__this; // 0x28
        System::Collections::Generic::List_1::Enumerator_System::Int32_ __7__wrap1; // 0x30
    }; // Size: 0x54

    class _get_ArgConditionCommands_d__47 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        chainsaw::CommandScriptLibrary::Command* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        chainsaw::CommandScriptLibrary::Command* __4__this; // 0x28
        System::Collections::Generic::List_1::Enumerator_System::Int32_ __7__wrap1; // 0x30
    }; // Size: 0x54

    class _get_ArgExecuteCommands_d__52 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        chainsaw::CommandScriptLibrary::Command* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        chainsaw::CommandScriptLibrary::Command* __4__this; // 0x28
        System::Collections::Generic::List_1::Enumerator_System::Int32_ __7__wrap1; // 0x30
    }; // Size: 0x54

    int32_t _PoolID_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::Guid _Guid_k__BackingField; // 0x20
    bool _Result_k__BackingField; // 0x40
    bool _SuccessEnd_k__BackingField; // 0x41
    char pad_42[0x6];
    System::String* _CommandName_k__BackingField; // 0x48
    uint32_t _CommandHash_k__BackingField; // 0x50
    char pad_54[0x4];
    System::String* _OrderName_k__BackingField; // 0x58
    uint32_t _OrderHash_k__BackingField; // 0x60
    char pad_64[0x4];
    System::String__* _Args_k__BackingField; // 0x68
    System::Collections::Generic::List_1_System::Int32_* _ArgConditionCommandList_k__BackingField; // 0x70
    System::Collections::Generic::List_1_System::Int32_* _ArgExecuteCommandList_k__BackingField; // 0x78
    System::Collections::Generic::List_1_chainsaw::CommandScriptLibrary::Command::ConditionEvaluator_* _Evaluators_k__BackingField; // 0x80
    int32_t _ArgIndex_k__BackingField; // 0x88
    bool IsInitialized; // 0x8c
    bool IsExecuted; // 0x8d
    char pad_8e[0x2];
    chainsaw::CommandScriptLibrary::Logger* _Logger_k__BackingField; // 0x90
}; // Size: 0x98
#pragma pack(pop)
