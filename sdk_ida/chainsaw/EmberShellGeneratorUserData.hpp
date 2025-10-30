#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::EmberShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::EmberShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    chainsaw::EmberShellInfoUserData* _ShellInfoUserData; // 0x48
}; // Size: 0x50
#pragma pack(pop)
