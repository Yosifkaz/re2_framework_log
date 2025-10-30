#pragma once
#include ".\GmOption.hpp"
class System::String;
class System::String__;
#pragma pack(push, 1)
class chainsaw::GmOptionDialLockPrototype : public chainsaw::GmOption {
public:
    System::String* Correct; // 0x50
    System::String__* Dials; // 0x58
}; // Size: 0x60
#pragma pack(pop)
