#pragma once
#include ".\GmOption.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GmOptionMapExtension : public chainsaw::GmOption {
public:
    System::String* KeyName; // 0x50
}; // Size: 0x58
#pragma pack(pop)
