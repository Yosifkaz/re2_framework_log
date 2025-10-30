#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGlobalFlagHolder : public chainsaw::AppObjectBase {
public:
    System::Guid _AutoFocusScopeFlag_k__BackingField; // 0x10
    System::Guid _PurchasedRifleFlag_k__BackingField; // 0x30
    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
