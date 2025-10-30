#pragma once
class chainsaw::ContextID;
class chainsaw::InventoryControllerBase;
#pragma pack(push, 1)
class System::Collections::Generic::Dictionary_2::Entry_chainsaw::ContextID_chainsaw::InventoryControllerBase_ {
public:
    char pad_0[0x10];
    int32_t hashCode; // 0x10
    int32_t next; // 0x14
    chainsaw::ContextID* key; // 0x18
    chainsaw::InventoryControllerBase* value; // 0x20
}; // Size: 0x28
#pragma pack(pop)
