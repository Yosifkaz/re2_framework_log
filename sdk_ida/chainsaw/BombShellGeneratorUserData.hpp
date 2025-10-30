#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BombShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::BombShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    class BombShellDataPack : public via::clr::ManagedObject {
    public:
        int32_t _BombType; // 0x10
        float _IgniteTime; // 0x14
        chainsaw::BombShellInfoUserData* _ShellInfoUserData; // 0x18
    }; // Size: 0x20

    class BombShellDataPack__ {
    }; // Size: 0x0

    class GrenadeShell : public via::clr::ManagedObject {
    public:
        int32_t GrenadeType; // 0x10
        char pad_14[0x4];
        chainsaw::BombShellGeneratorUserData::BombShellDataPack__* BombShellDataPack; // 0x18
    }; // Size: 0x20

    class GrenadeShell__ {
    }; // Size: 0x0

    class GrenadeType__ {
    }; // Size: 0x0

    class GrenadeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::BombShellGeneratorUserData::GrenadeShell__* _GrenadeShells; // 0x48
}; // Size: 0x50
#pragma pack(pop)
