#pragma once
#include "..\System\Attribute.hpp"
class System::Type;
class System::String;
#pragma pack(push, 1)
class chainsaw::ThinkScriptCheckFuncAttribute : public System::Attribute {
public:
    System::Type* Type; // 0x10
    System::String* _Name_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
