#pragma once
#include ".\CommonObjectBase.hpp"
class System::Collections::Generic::List_1_app::dev1lab::OptionListItem_;
#pragma pack(push, 1)
class app::dev1lab::OptionList : public app::dev1lab::CommonObjectBase {
public:
    int32_t selectIndex; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_app::dev1lab::OptionListItem_* items; // 0x18
}; // Size: 0x20
#pragma pack(pop)
