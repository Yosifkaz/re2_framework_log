#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::NameHash;
class chainsaw::character::ch1b7z0::SetPointClass;
#pragma pack(push, 1)
class chainsaw::character::ch1b7z0::ForceActionParam : public chainsaw::AppObjectBase {
public:
    chainsaw::NameHash* _ForceAction; // 0x10
    int32_t _ForceActionType; // 0x18
    char pad_1c[0x4];
    System::Guid _ActionNotifyFlag; // 0x20
    bool _EndFlag; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
