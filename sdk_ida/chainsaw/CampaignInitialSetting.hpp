#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GameLocator;
class chainsaw::PlayerCostumeSelector;
class chainsaw::MainCampaignGameClearData;
class chainsaw::AccessoryID__;
class chainsaw::InventoryCatalogUserData;
class chainsaw::FileCatalogUserdata;
class System::Guid__;
class chainsaw::JustClearFlag;
#pragma pack(push, 1)
class chainsaw::CampaignInitialSetting : public chainsaw::AppObjectBase {
public:
    class CharacterProperty : public chainsaw::AppObjectBase {
    public:
        class Role__ {
        }; // Size: 0x0

        class Role : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Character; // 0x10
        char pad_14[0x4];
        chainsaw::PlayerCostumeSelector* _Costume; // 0x18
        chainsaw::AccessoryID__* _AccessoryIds; // 0x20
        int32_t _NetworkPlayerID; // 0x28
        int32_t _DefaultRole; // 0x2c
        chainsaw::GameLocator* _Locator; // 0x30
        int32_t _MaxHitPoint; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class CharacterProperty__ {
    }; // Size: 0x0

    int32_t _Campaign; // 0x10
    int32_t _Chapter; // 0x14
    int32_t _SpecialJumpSequence; // 0x18
    char pad_1c[0x4];
    chainsaw::CampaignInitialSetting::CharacterProperty__* _CharacterList; // 0x20
    chainsaw::InventoryCatalogUserData* _InventoryCatalogUserData; // 0x28
    chainsaw::FileCatalogUserdata* _FileCatalogUserdata; // 0x30
    System::Guid__* _FlagList; // 0x38
    int32_t _SaveCount; // 0x40
    char pad_44[0x4];
    chainsaw::MainCampaignGameClearData* _MainCampaignGameClearInfo; // 0x48
    chainsaw::JustClearFlag* _JustClear; // 0x50
}; // Size: 0x58
#pragma pack(pop)
