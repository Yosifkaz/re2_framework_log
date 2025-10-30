#pragma once
#include ".\AppObjectBase.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppPayloadBase.hpp"
#include "..\System\ValueType.hpp"
#include "..\share\SaveDataBase.hpp"
class via::userdata::Variable;
class System::String;
class System::UInt32__;
class via::userdata::UserVariables;
class System::Collections::Generic::HashSet_1_System::String_;
class System::Collections::Generic::HashSet_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::ScenarioFlagManager : public AppSingletonBase {
public:
    class Group : public chainsaw::AppObjectBase {
    public:
        System::UInt32__* _Flags; // 0x10
        via::userdata::UserVariables* _Variables_k__BackingField; // 0x18
        System::String* _Name_k__BackingField; // 0x20
        System::String* _DataName_k__BackingField; // 0x28
        int32_t _Index_k__BackingField; // 0x30
        int32_t _GroupNo_k__BackingField; // 0x34
        bool _ReadOnly_k__BackingField; // 0x38
        bool _ResetInNewGame_k__BackingField; // 0x39
        char pad_3a[0x6];
    }; // Size: 0x40

    class Group__ {
    }; // Size: 0x0

    class FlagChecker : public chainsaw::AppObjectBase {
    public:
        via::userdata::Variable* _Var; // 0x10
    }; // Size: 0x18

    class FlagInfo : public System::ValueType {
    public:
        int32_t GroupIndex; // 0x10
        int32_t Index; // 0x14
    }; // Size: 0x18

    class FlagInfo__ {
    }; // Size: 0x0

    class SaveGroup : public chainsaw::AppObjectBase {
    public:
        System::String* GroupName; // 0x10
        System::UInt32__* Flags; // 0x18
    }; // Size: 0x20

    class SaveGroup__ {
    }; // Size: 0x0

    class SaveData : public share::SaveDataBase {
    public:
        chainsaw::ScenarioFlagManager::SaveGroup__* Datas; // 0x18
    }; // Size: 0x20

    class PayloadBase : public chainsaw::AppPayloadBase {
    }; // Size: 0x10

    class PayloadFlagOnRequest : public chainsaw::ScenarioFlagManager::PayloadBase {
    public:
        int32_t Group; // 0x10
        int32_t Index; // 0x14
    }; // Size: 0x18

    class PayloadFlagOnResult : public chainsaw::ScenarioFlagManager::PayloadBase {
    public:
        int32_t Group; // 0x10
        int32_t Index; // 0x14
    }; // Size: 0x18

    class PayloadFlagBucket : public chainsaw::ScenarioFlagManager::PayloadBase {
    }; // Size: 0x10

    class SyncSaveGroup : public chainsaw::AppPayloadBase {
    public:
        System::String* GroupName; // 0x10
        System::UInt32__* Flags; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        via::userdata::UserVariables* vars; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        System::String* dataname; // 0x10
        int32_t group_no; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        System::String* dataname; // 0x10
        int32_t group_no; // 0x18
    }; // Size: 0x1c

    int32_t _ScenarioGroupNum_k__BackingField; // 0x10
    bool _IsReferable_k__BackingField; // 0x14
    char pad_15[0x3];
    System::Collections::Generic::HashSet_1_System::Guid_* _ManageVariables; // 0x18
    chainsaw::ScenarioFlagManager::Group__* _Group; // 0x20
    System::Collections::Generic::HashSet_1_System::String_* _GroupNames; // 0x28
}; // Size: 0x30
#pragma pack(pop)
