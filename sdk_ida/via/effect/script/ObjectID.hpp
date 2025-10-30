#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::effect::script::ObjectID;
class System::String;
#pragma pack(push, 1)
class via::effect::script::ObjectID : public via::clr::ManagedObject {
public:
    int32_t Group; // 0x10
    char pad_14[0x4];
    System::String* CategoryName; // 0x18
    System::String* ObjectName; // 0x20
    System::String* LayoutName; // 0x28
    uint32_t FullHash; // 0x30
    uint32_t LocalHash; // 0x34
    uint32_t NameHash; // 0x38
    char pad_3c[0x4];
    via::effect::script::ObjectID* ParentID; // 0x40
}; // Size: 0x48
#pragma pack(pop)
