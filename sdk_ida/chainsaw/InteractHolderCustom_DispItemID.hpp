#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::InteractHolderCustom_DispItemID : public chainsaw::AppBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::String* TriggerKey; // 0x10
        int32_t Item; // 0x18
        int32_t ItemCount; // 0x1c
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    class __c__DisplayClass2_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractHolderCustom_DispItemID::Data* dat; // 0x10
    }; // Size: 0x18

    chainsaw::InteractHolderCustom_DispItemID::Data__* Datas; // 0x50
}; // Size: 0x58
#pragma pack(pop)
