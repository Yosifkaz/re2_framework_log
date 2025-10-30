#pragma once
#include ".\CommonObjectBase.hpp"
#include "..\..\System\MulticastDelegate.hpp"
class System::String;
class app::dev1lab::OptionValueItem;
class System::Func_2_System::String_System::String_;
class System::Collections::Generic::List_1_app::dev1lab::OptionListItem::SelectData_;
#pragma pack(push, 1)
class app::dev1lab::OptionListItem : public app::dev1lab::CommonObjectBase {
public:
    class SelectData : public app::dev1lab::CommonObjectBase {
    public:
        System::String* _LabelMessage_k__BackingField; // 0x10
        System::String* _DescMessage_k__BackingField; // 0x18
        int32_t _Value_k__BackingField; // 0x20
        char pad_24[0x4];
        System::Func_2_System::String_System::String_* _LabelMessageFormat_k__BackingField; // 0x28
    }; // Size: 0x30

    class SelectData__ {
    }; // Size: 0x0

    class SelectIndexEventHandler : public System::MulticastDelegate {
    }; // Size: 0x10

    int32_t _ItemID_k__BackingField; // 0x10
    bool _IsActive_k__BackingField; // 0x14
    char pad_15[0x3];
    System::String* _LabelMessage_k__BackingField; // 0x18
    System::String* _DescMessage_k__BackingField; // 0x20
    int32_t selectIndex; // 0x28
    int32_t indexNo; // 0x2c
    bool isLoop; // 0x30
    bool isUnlock; // 0x31
    bool isSelectable; // 0x32
    char pad_33[0x5];
    System::Collections::Generic::List_1_app::dev1lab::OptionListItem::SelectData_* selectDataList; // 0x38
    app::dev1lab::OptionValueItem* valueItem; // 0x40
    app::dev1lab::OptionListItem::SelectIndexEventHandler* selectIndexEventHandler; // 0x48
}; // Size: 0x50
#pragma pack(pop)
