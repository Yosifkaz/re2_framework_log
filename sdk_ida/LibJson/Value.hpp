#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class LibJson::Value : public via::clr::ManagedObject {
public:
    System::String* _Raw_k__BackingField; // 0x10
    int32_t _Type_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::String* _Name_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
