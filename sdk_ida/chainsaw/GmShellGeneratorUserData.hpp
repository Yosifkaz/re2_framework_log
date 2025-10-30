#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::GmShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::GmShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    chainsaw::GmShellInfoUserData* _ShellInfoUserData; // 0x48
}; // Size: 0x50
#pragma pack(pop)
