#pragma once
#include "..\..\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class via::effect::script::GroupNameParameter : public via::clr::ManagedObject {
public:
    bool Enable; // 0x10
    char pad_11[0x7];
    System::String* GroupNameLv0; // 0x18
    System::String* GroupNameLv1; // 0x20
}; // Size: 0x28
#pragma pack(pop)
