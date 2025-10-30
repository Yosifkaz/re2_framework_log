#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::OptionMenuMainTabElement_;
#pragma pack(push, 1)
class chainsaw::OptionMenuMainTabController : public chainsaw::AppObjectBase {
public:
    System::Collections::Generic::List_1_chainsaw::OptionMenuMainTabElement_* TabElems; // 0x10
    int32_t _SelectedTabIndex; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
