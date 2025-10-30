#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ReloadInfo : public chainsaw::AppObjectBase {
public:
    System::Guid _ID_k__BackingField; // 0x10
    bool _IsOKReload_k__BackingField; // 0x30
    bool _HasTacticalAmmo_k__BackingField; // 0x31
    char pad_32[0x6];
}; // Size: 0x38
#pragma pack(pop)
