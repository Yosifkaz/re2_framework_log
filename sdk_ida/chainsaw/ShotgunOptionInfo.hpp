#pragma once
#include "..\System\Guid.hpp"
#include ".\ShellOptionInfo.hpp"
#pragma pack(push, 1)
class chainsaw::ShotgunOptionInfo : public chainsaw::ShellOptionInfo {
public:
    bool _IsCenterBullet_k__BackingField; // 0x10
    char pad_11[0x7];
    System::Guid _ShotGunShootID_k__BackingField; // 0x18
}; // Size: 0x38
#pragma pack(pop)
