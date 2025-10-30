#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ScenarioFlagDefine.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::RadioLogID_System::Boolean_;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::AdditionalFileManager::RadioLogFlagData_14695981039346656037;
class GetSetting;
class System::Collections::Generic::List_1_chainsaw::RadioLogID_;
class System::Predicate_1_chainsaw::RadioLogID_;
class System::Collections::Generic::List_1_chainsaw::FileRadioLogGetClientBase_;
#pragma pack(push, 1)
class chainsaw::AdditionalFileManager : public chainsaw::AppObjectBase {
public:
    class RadioLogFlagData : public via::clr::ManagedObject {
    public:
        System::Collections::Generic::List_1_chainsaw::RadioLogID_* List; // 0x10
        chainsaw::ScenarioFlagDefine::Flag Flag; // 0x18
    }; // Size: 0x38

    class RadioLogFlagData__ {
    }; // Size: 0x0

    class FileSaveData : public via::clr::ManagedObject {
    public:
        int32_t Id; // 0x10
        bool bGet; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class FileSaveData__ {
    }; // Size: 0x0

    class SaveData : public via::clr::ManagedObject {
    public:
        chainsaw::AdditionalFileManager::FileSaveData__* FileSaveDatas; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::AdditionalRadioLogGetSettingsUserData::GetSetting* setting; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        chainsaw::AdditionalRadioLogGetSettingsUserData::GetSetting* setting; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
        char pad_14[0x4];
        System::Predicate_1_chainsaw::RadioLogID_* __9__0; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        int32_t radioId; // 0x10
        char pad_14[0x4];
        System::Predicate_1_chainsaw::RadioLogID_* __9__0; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1_chainsaw::FileRadioLogGetClientBase_* __FileRagioLogGetClients_k__BackingField; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::RadioLogID_System::Boolean_* __DictRadioLogGetFlag_k__BackingField; // 0x18
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::AdditionalFileManager::RadioLogFlagData_14695981039346656037* __DictRadioLogVariable_k__BackingField; // 0x20
    bool _IsStartup_k__BackingField; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
