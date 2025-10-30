#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class System::CharEnumerator : public via::clr::ManagedObject {
public:
    System::String* _str; // 0x10
    int32_t _index; // 0x18
    wchar_t _currentElement; // 0x1c
    char pad_1e[0x2];
}; // Size: 0x20
#pragma pack(pop)
