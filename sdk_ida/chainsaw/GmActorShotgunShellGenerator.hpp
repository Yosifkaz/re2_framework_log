#pragma once
#include "..\System\Guid.hpp"
#include ".\ShellGeneratorBase.hpp"
class chainsaw::ShellBase__;
class System::Collections::Generic::List_1_via::GameObject_;
#pragma pack(push, 1)
class chainsaw::GmActorShotgunShellGenerator : public chainsaw::ShellGeneratorBase {
public:
    char pad_50[0x50];
    chainsaw::ShellBase__* AroundShellBuf; // 0xa0
    int32_t AroundShellBufCount; // 0xa8
    char pad_ac[0x4];
    System::Guid _ShotGunShootID; // 0xb0
    System::Collections::Generic::List_1_via::GameObject_* _AroundKillObjects; // 0xd0
    char pad_d8[0x8];
}; // Size: 0xe0
#pragma pack(pop)
