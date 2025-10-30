#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CostumePresetUserData;
#pragma pack(push, 1)
class chainsaw::CostumePresetCatalogUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public via::clr::ManagedObject {
    public:
        int32_t _KindID; // 0x10
        char pad_14[0x4];
        chainsaw::CostumePresetUserData* _CostumePresetUserData; // 0x18
        chainsaw::CostumePresetUserData* _EnhancedCostumePresetUserData; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::CostumePresetCatalogUserData::Data__* _DataTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
