#pragma once
#include ".\DevelopAttribute.hpp"
class System::String__;
class System::String;
#pragma pack(push, 1)
class via::attribute::ValueLabelAttribute : public via::attribute::DevelopAttribute {
public:
    System::String__* mLabelList; // 0x10
    System::String* mListName; // 0x18
}; // Size: 0x20
#pragma pack(pop)
