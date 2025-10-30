#pragma once
#include ".\ShellBase.hpp"
#pragma pack(push, 1)
class chainsaw::ThrowingShell : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    bool IsStopped; // 0x190
}; // Size: 0x191
#pragma pack(pop)
