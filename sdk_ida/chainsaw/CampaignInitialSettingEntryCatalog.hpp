#pragma once
#include "..\share\CatalogRegisterBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::CampaignInitialSettingKey_;
class chainsaw::CampaignInitialSettingUserData;
#pragma pack(push, 1)
class chainsaw::CampaignInitialSettingEntryCatalog : public share::CatalogRegisterBase {
public:
    class Entry : public via::clr::ManagedObject {
    public:
        int32_t _Key; // 0x10
        char pad_14[0x4];
        chainsaw::CampaignInitialSettingUserData* _UserData; // 0x18
        int32_t _Index; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class Entry__ {
    }; // Size: 0x0

    char pad_51[0x7];
    chainsaw::CampaignInitialSettingEntryCatalog::Entry__* _Entries; // 0x58
    System::Collections::Generic::List_1_chainsaw::CampaignInitialSettingKey_* _RegistedKeys; // 0x60
}; // Size: 0x68
#pragma pack(pop)
