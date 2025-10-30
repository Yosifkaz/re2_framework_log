#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::GrenadeShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::EggShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    float _RayLength; // 0x48
    float _AdjustGenerateDistance; // 0x4c
    chainsaw::GrenadeShellInfoUserData* _GrenadeShellInfoUserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)
