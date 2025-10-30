#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::EmShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::EmShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    chainsaw::EmShellInfoUserData* _ShellInfoUserData; // 0x48
}; // Size: 0x50
#pragma pack(pop)
