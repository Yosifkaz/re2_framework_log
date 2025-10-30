#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::BrowseData : public chainsaw::AppObjectBase {
public:
    int32_t _Type; // 0x10
    char pad_14[0x4];
    System::String* _Url; // 0x18
}; // Size: 0x20
#pragma pack(pop)
