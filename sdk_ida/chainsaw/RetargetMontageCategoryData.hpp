#pragma once
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::RetargetMontageCategory_;
class System::Predicate_1_chainsaw::NameHash_;
#pragma pack(push, 1)
class chainsaw::RetargetMontageCategoryData : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        int32_t kindId; // 0x10
        uint32_t presetId; // 0x14
        System::Predicate_1_chainsaw::NameHash_* __9__1; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1_chainsaw::RetargetMontageCategory_* _CategoryList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
