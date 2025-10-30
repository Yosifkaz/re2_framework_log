#pragma once
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::ThinkScriptUserData::CommandLineData_;
class System::Collections::Generic::List_1_System::String_;
class System::Collections::Generic::List_1_chainsaw::ThinkScriptUserData::TableData_;
#pragma pack(push, 1)
class chainsaw::ThinkScriptUserData : public chainsaw::AppUserdataBase {
public:
    class CommandData : public via::clr::ManagedObject {
    public:
        System::Guid Guid; // 0x10
        int32_t ArgIndex; // 0x30
        char pad_34[0x4];
        System::String* Name; // 0x38
        System::String* Order; // 0x40
        System::String* Arg0; // 0x48
        System::String* Arg1; // 0x50
        System::String* Arg2; // 0x58
        System::String* Arg3; // 0x60
        System::String* Arg4; // 0x68
        System::String* Arg5; // 0x70
        System::String* Arg6; // 0x78
        System::String* Arg7; // 0x80
    }; // Size: 0x88

    class CommandLineData : public via::clr::ManagedObject {
    public:
        chainsaw::ThinkScriptUserData::CommandData* Command; // 0x10
        bool IsDebugBreak; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class CommandLineData__ {
    }; // Size: 0x0

    class VariableData : public via::clr::ManagedObject {
    public:
        System::Guid Guid; // 0x10
        bool IsOnce; // 0x30
        bool IsBtSync; // 0x31
        char pad_32[0x6];
        System::String* Value; // 0x38
    }; // Size: 0x40

    class VariableData__ {
    }; // Size: 0x0

    class TableData : public via::clr::ManagedObject {
    public:
        System::String* TableName; // 0x10
        System::Collections::Generic::List_1_chainsaw::ThinkScriptUserData::CommandLineData_* Commands; // 0x18
        System::Collections::Generic::List_1_System::String_* Params; // 0x20
        chainsaw::ThinkScriptUserData::VariableData__* BoolVariableDatas; // 0x28
        chainsaw::ThinkScriptUserData::VariableData__* FloatVariableDatas; // 0x30
        chainsaw::ThinkScriptUserData::VariableData__* IntVariableDatas; // 0x38
    }; // Size: 0x40

    class TableData__ {
    }; // Size: 0x0

    class __c__DisplayClass22_0 {
    public:
        char pad_0[0x10];
        System::String* tableName; // 0x10
    }; // Size: 0x18

    System::Guid _Guid; // 0x20
    chainsaw::ThinkScriptUserData::VariableData__* _BoolVariableDatas; // 0x40
    chainsaw::ThinkScriptUserData::VariableData__* _FloatVariableDatas; // 0x48
    chainsaw::ThinkScriptUserData::VariableData__* _IntVariableDatas; // 0x50
}; // Size: 0x58
#pragma pack(pop)
