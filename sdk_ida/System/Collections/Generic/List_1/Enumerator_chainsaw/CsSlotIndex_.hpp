#pragma once
#include "..\..\..\..\..\chainsaw\CsSlotIndex.hpp"
class System::Collections::Generic::List_1_chainsaw::CsSlotIndex_;
#pragma pack(push, 1)
class System::Collections::Generic::List_1::Enumerator_chainsaw::CsSlotIndex_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::List_1_chainsaw::CsSlotIndex_* _list; // 0x10
    int32_t _index; // 0x18
    int32_t _version; // 0x1c
    chainsaw::CsSlotIndex _current; // 0x20
}; // Size: 0x38
#pragma pack(pop)
