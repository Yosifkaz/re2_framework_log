#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::BindTable : public via::clr::ManagedObject {
public:
    System::String* _TableName_k__BackingField; // 0x10
    uint32_t _Priority_k__BackingField; // 0x18
    uint32_t _VariableHash_k__BackingField; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
