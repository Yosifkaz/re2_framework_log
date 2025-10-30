#pragma once
#include "..\ValueType.hpp"
class System::Object;
#pragma pack(push, 1)
class System::Collections::DictionaryEntry : public System::ValueType {
public:
    System::Object* mKey; // 0x10
    System::Object* mValue; // 0x18
}; // Size: 0x20
#pragma pack(pop)
