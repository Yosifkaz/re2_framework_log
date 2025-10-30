#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BombShellGeneratorUserData;
class chainsaw::GrenadeShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::GrenadeShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    class ShotType__ {
    }; // Size: 0x0

    class ShotType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GrenadeShellInfoUserData* _GrenadeShellInfoUserData; // 0x48
    bool _UseMaxDistance; // 0x50
    char pad_51[0x3];
    float _MaxDistance; // 0x54
    float _RayLength; // 0x58
    float _AdjustGenerateDistance; // 0x5c
    int32_t _GrenadeShotType; // 0x60
    char pad_64[0x4];
    chainsaw::BombShellGeneratorUserData* _BombShellGeneratorUserData; // 0x68
}; // Size: 0x70
#pragma pack(pop)
