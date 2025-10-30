#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::Item;
class System::Collections::Generic::List_1_chainsaw::Item_;
#pragma pack(push, 1)
class chainsaw::gui::CombineJewelSlotItem : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        chainsaw::Item* item; // 0x10
    }; // Size: 0x18

    int32_t _ItemId_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::Item_* _Items; // 0x18
}; // Size: 0x20
#pragma pack(pop)
