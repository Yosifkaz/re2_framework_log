#pragma once
class chainsaw::CsInventoryItem__;
#pragma pack(push, 1)
class System::Collections::Generic::List_1_chainsaw::CsInventoryItem_ {
public:
    char pad_0[0x10];
    chainsaw::CsInventoryItem__* _items; // 0x10
    int32_t _size; // 0x18
    int32_t _version; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
