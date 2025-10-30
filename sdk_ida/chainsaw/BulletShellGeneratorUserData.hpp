#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::BulletShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::BulletShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    chainsaw::BulletShellInfoUserData* _ShellInfoUserData; // 0x48
}; // Size: 0x50
#pragma pack(pop)
