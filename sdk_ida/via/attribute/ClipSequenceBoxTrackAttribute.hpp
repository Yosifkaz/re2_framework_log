#pragma once
#include "..\..\System\Attribute.hpp"
class System::String;
#pragma pack(push, 1)
class via::attribute::ClipSequenceBoxTrackAttribute : public System::Attribute {
public:
    System::String* _BoxIndexSetPropertyName; // 0x10
    bool _EnableBoxOverlap; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
