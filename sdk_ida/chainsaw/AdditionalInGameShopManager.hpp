#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_System::Guid_;
#pragma pack(push, 1)
class chainsaw::AdditionalInGameShopManager : public chainsaw::AppObjectBase {
public:
    class GlobalFlagHolder : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::Dictionary_2_chainsaw::ItemID_System::Guid_* _DictPurchaseItemFlag; // 0x10
        System::Collections::Generic::Dictionary_2_chainsaw::ItemID_System::Guid_* _DictAutoFocusItemFlag; // 0x18
    }; // Size: 0x20

    class FlagType__ {
    }; // Size: 0x0

    class FlagType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::AdditionalInGameShopManager::GlobalFlagHolder* _FlagHolder_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
