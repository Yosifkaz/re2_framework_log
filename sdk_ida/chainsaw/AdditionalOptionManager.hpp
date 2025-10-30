#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::OptionSingleSettingData_;
class chainsaw::Cp1021OptionControlButtonGuiSettingUserdata;
#pragma pack(push, 1)
class chainsaw::AdditionalOptionManager : public chainsaw::AppObjectBase {
public:
    class SaveData : public via::clr::ManagedObject {
    public:
        bool IsFirstTU3; // 0x10
    }; // Size: 0x11

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        int32_t option_id; // 0x10
    }; // Size: 0x14

    class ColorType__ {
    }; // Size: 0x0

    class ColorType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Cp1021OptionControlButtonGuiSettingUserdata* _OptionControlButtonGuiSettingUserdata_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::OptionSingleSettingData_* _OverwriteOptionSettingData; // 0x18
    bool _NeedResetKeybind_k__BackingField; // 0x20
    char pad_21[0x7];
    chainsaw::AdditionalOptionManager::SaveData* _OptionSaveData_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
