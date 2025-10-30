#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::Affix : public chainsaw::AppObjectBase {
public:
    System::String* _Prefix; // 0x10
    System::String* _Suffix; // 0x18
}; // Size: 0x20
#pragma pack(pop)
