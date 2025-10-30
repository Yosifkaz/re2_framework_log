#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::FlameShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::FlameShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    chainsaw::FlameShellInfoUserData* _ShellInfoUserData; // 0x48
    float _FlameShellIntervalTime; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
