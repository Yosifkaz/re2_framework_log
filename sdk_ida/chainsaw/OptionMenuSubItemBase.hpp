#pragma once
#include ".\OptionMenuItemBase.hpp"
class chainsaw::OptionMenuSubItemBase;
class chainsaw::OptionBehavior;
class System::Collections::Generic::List_1_chainsaw::OptionMenuSubItemBase_;
class chainsaw::OptionMenuDetailInfo;
#pragma pack(push, 1)
class chainsaw::OptionMenuSubItemBase : public chainsaw::OptionMenuItemBase {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::OptionBehavior* controller; // 0x10
        chainsaw::OptionMenuSubItemBase* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass9_1 {
    public:
        char pad_0[0x10];
        int32_t colorW; // 0x10
        int32_t colorR; // 0x14
        int32_t colorG; // 0x18
        int32_t colorB; // 0x1c
        int32_t colorY; // 0x20
        char pad_24[0x4];
        chainsaw::OptionMenuSubItemBase::__c__DisplayClass9_0* CS___8__locals1; // 0x28
    }; // Size: 0x30

    class __c__DisplayClass9_2 {
    public:
        char pad_0[0x10];
        int32_t j; // 0x10
        char pad_14[0x4];
        chainsaw::OptionMenuSubItemBase::__c__DisplayClass9_0* CS___8__locals2; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass9_3 {
    public:
        char pad_0[0x10];
        int32_t value; // 0x10
        char pad_14[0x4];
        chainsaw::OptionMenuSubItemBase::__c__DisplayClass9_2* CS___8__locals3; // 0x18
    }; // Size: 0x20

    chainsaw::OptionMenuDetailInfo* _Detail_k__BackingField; // 0x50
    System::Collections::Generic::List_1_chainsaw::OptionMenuSubItemBase_* ChildContents; // 0x58
}; // Size: 0x60
#pragma pack(pop)
