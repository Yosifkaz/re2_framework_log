#pragma once
class chainsaw::ContextID;
class chainsaw::InventorySaveDataBase;
#pragma pack(push, 1)
class System::Collections::Generic::Dictionary_2::Entry_chainsaw::ContextID_chainsaw::InventorySaveDataBase_ {
public:
    char pad_0[0x10];
    int32_t hashCode; // 0x10
    int32_t next; // 0x14
    chainsaw::ContextID* key; // 0x18
    chainsaw::InventorySaveDataBase* value; // 0x20
}; // Size: 0x28
#pragma pack(pop)
