#pragma once
class SaveItem__;
#pragma pack(push, 1)
class System::Collections::Generic::List_1_chainsaw::GimmickManager::SaveItem_ {
public:
    char pad_0[0x10];
    chainsaw::GimmickManager::SaveItem__* _items; // 0x10
    int32_t _size; // 0x18
    int32_t _version; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
