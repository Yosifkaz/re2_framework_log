#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::ThrowingShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::ThrowingShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    chainsaw::ThrowingShellInfoUserData* _ShellInfoUserData; // 0x48
}; // Size: 0x50
#pragma pack(pop)
