#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PlayerCostumeSelector;
class chainsaw::ContextID;
class chainsaw::AccessoryID__;
#pragma pack(push, 1)
class chainsaw::CampaignCharacterProperty : public via::clr::ManagedObject {
public:
    class Role__ {
    }; // Size: 0x0

    class Role : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerCostumeSelector* _Costume; // 0x10
    int32_t _Character; // 0x18
    char pad_1c[0x4];
    chainsaw::AccessoryID__* _AccesoryIds; // 0x20
    uint32_t _CostumeID; // 0x28
    int32_t _DefaultRole; // 0x2c
    chainsaw::ContextID* _OverwriteSpawnerID; // 0x30
    chainsaw::ContextID* _OverwriteContextID; // 0x38
    bool _WaitSpawner; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
