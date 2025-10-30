#pragma once
#include ".\ItemWindowGuiOpenParam.hpp"
class chainsaw::VirtualDropItemContext;
class System::Action_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiOpenParam_AnimalInstance : public chainsaw::ItemWindowGuiOpenParam {
public:
    chainsaw::VirtualDropItemContext* VirtualDropItemContext; // 0x48
    System::Action_1_System::Int32_* OnSubCount; // 0x50
    bool IsFirstGet; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
