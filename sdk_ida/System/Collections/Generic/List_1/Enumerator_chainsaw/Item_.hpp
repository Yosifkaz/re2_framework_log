#pragma once
class System::Collections::Generic::List_1_chainsaw::Item_;
class chainsaw::Item;
#pragma pack(push, 1)
class System::Collections::Generic::List_1::Enumerator_chainsaw::Item_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::List_1_chainsaw::Item_* _list; // 0x10
    int32_t _index; // 0x18
    int32_t _version; // 0x1c
    chainsaw::Item* _current; // 0x20
}; // Size: 0x28
#pragma pack(pop)
