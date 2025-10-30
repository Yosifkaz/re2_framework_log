#pragma once
#include "..\System\Enum.hpp"
#include ".\ItemWindowGuiParamBase.hpp"
class chainsaw::Item;
class chainsaw::VirtualDropItemContext;
class chainsaw::DropItemContext;
class chainsaw::InstanceSlotAddInfo;
class System::Action_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::InstanceGetFlowParam : public chainsaw::ItemWindowGuiParamBase {
public:
    class DropItemType__ {
    }; // Size: 0x0

    class DropItemType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ParamType_k__BackingField; // 0x10
    int32_t _TargetDropItemType_k__BackingField; // 0x14
    chainsaw::DropItemContext* __DropItemContext_k__BackingField; // 0x18
    chainsaw::Item* __DropItem_k__BackingField; // 0x20
    chainsaw::VirtualDropItemContext* __VirtualDropItemContext_k__BackingField; // 0x28
    chainsaw::InstanceSlotAddInfo* __InstanceSlotAddInfo_k__BackingField; // 0x30
    System::Action_1_System::Int32_* __OnSubCount_k__BackingField; // 0x38
    bool _IsFirstGet_k__BackingField; // 0x40
    char pad_41[0x3];
    int32_t _AddItemCount_k__BackingField; // 0x44
}; // Size: 0x48
#pragma pack(pop)
