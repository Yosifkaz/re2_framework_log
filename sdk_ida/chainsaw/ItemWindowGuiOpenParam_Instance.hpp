#pragma once
#include ".\ItemWindowGuiOpenParam.hpp"
class chainsaw::DropItemContext;
class chainsaw::Item;
class System::Action_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiOpenParam_Instance : public chainsaw::ItemWindowGuiOpenParam {
public:
    chainsaw::DropItemContext* DropItemContext; // 0x48
    chainsaw::Item* AddItem; // 0x50
    System::Action_1_System::Int32_* OnSubCount; // 0x58
    bool IsFirstGet; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
