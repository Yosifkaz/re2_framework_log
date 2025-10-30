#pragma once
#include ".\AppUserdataBase.hpp"
class System::String__;
#pragma pack(push, 1)
class share::TypeToHashUserdata : public share::AppUserdataBase {
public:
    System::String__* TypeNames; // 0x20
}; // Size: 0x28
#pragma pack(pop)
