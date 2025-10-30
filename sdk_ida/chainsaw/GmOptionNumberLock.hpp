#pragma once
#include ".\GmOption.hpp"
class System::Int32__;
#pragma pack(push, 1)
class chainsaw::GmOptionNumberLock : public chainsaw::GmOption {
public:
    System::Int32__* Numbers; // 0x50
}; // Size: 0x58
#pragma pack(pop)
