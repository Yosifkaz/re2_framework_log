#pragma once
#include "..\..\..\..\..\via\Point.hpp"
class System::Collections::Generic::List_1_via::Point_;
#pragma pack(push, 1)
class System::Collections::Generic::List_1::Enumerator_via::Point_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::List_1_via::Point_* _list; // 0x10
    int32_t _index; // 0x18
    int32_t _version; // 0x1c
    via::Point _current; // 0x20
}; // Size: 0x38
#pragma pack(pop)
