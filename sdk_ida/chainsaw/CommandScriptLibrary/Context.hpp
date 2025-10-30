#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::CommandScript;
class via::GameObject;
class chainsaw::CommandScriptLibrary::CommandStream;
class System::String;
class System::Collections::Generic::List_1_System::String_;
class System::Collections::Generic::List_1_chainsaw::CommandScriptLibrary::CommandStream_;
class System::Collections::Generic::Stack_1_chainsaw::CommandScriptLibrary::CommandStream_;
class chainsaw::CommandScriptLibrary::ContextData;
class chainsaw::CommandScriptLibrary::Logger;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::Context : public chainsaw::AppObjectBase {
public:
    class ResetType__ {
    }; // Size: 0x0

    class ResetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CommandScript* _Owner_k__BackingField; // 0x10
    via::GameObject* _OwnerObj_k__BackingField; // 0x18
    bool _IsExecute_k__BackingField; // 0x20
    bool _IsExecuteReturn_k__BackingField; // 0x21
    bool _IsEdit_k__BackingField; // 0x22
    bool _IsSelected_k__BackingField; // 0x23
    char pad_24[0x4];
    System::String* _MainTableName_k__BackingField; // 0x28
    System::String* _CurrentTableName_k__BackingField; // 0x30
    System::String* _StayTableName_k__BackingField; // 0x38
    System::Collections::Generic::List_1_System::String_* _TableList_k__BackingField; // 0x40
    System::Collections::Generic::List_1_System::String_* _TableHistory_k__BackingField; // 0x48
    chainsaw::CommandScriptLibrary::CommandStream* _CurrentCommandStream_k__BackingField; // 0x50
    bool _ChangedCommandStream_k__BackingField; // 0x58
    char pad_59[0x7];
    System::Collections::Generic::List_1_chainsaw::CommandScriptLibrary::CommandStream_* _CommandStreamList_k__BackingField; // 0x60
    System::Collections::Generic::Stack_1_chainsaw::CommandScriptLibrary::CommandStream_* _CommandStreamStack_k__BackingField; // 0x68
    bool _IsRand_k__BackingField; // 0x70
    char pad_71[0x3];
    int32_t _RandValue_k__BackingField; // 0x74
    bool _IsCombo_k__BackingField; // 0x78
    bool _IsComboInterruptedEnd_k__BackingField; // 0x79
    bool _IsComboContinue_k__BackingField; // 0x7a
    char pad_7b[0x1];
    int32_t _ComboFrameCount_k__BackingField; // 0x7c
    chainsaw::CommandScriptLibrary::ContextData* _Data_k__BackingField; // 0x80
    chainsaw::CommandScriptLibrary::Logger* _Logger_k__BackingField; // 0x88
    chainsaw::CommandScriptLibrary::Logger* _BindLogger_k__BackingField; // 0x90
}; // Size: 0x98
#pragma pack(pop)
