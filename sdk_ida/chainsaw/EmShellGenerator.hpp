#pragma once
#include ".\ShellGeneratorBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EmShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    char pad_50[0x50];
    System::String* AttackKeyName; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
