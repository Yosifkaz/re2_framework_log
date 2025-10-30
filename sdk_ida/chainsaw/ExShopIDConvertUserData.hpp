#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ExShopIDConvertUserData : public chainsaw::AppUserdataBase {
public:
    class ExShopIDConvertData : public chainsaw::AppObjectBase {
    public:
        int32_t BonusId; // 0x10
        int32_t Category; // 0x14
        int32_t ItemId; // 0x18
        int32_t CostumeId; // 0x1c
        int32_t AccessoryId; // 0x20
        int32_t FigureId; // 0x24
        int32_t ArtWorkId; // 0x28
        int32_t PhotoStyleId; // 0x2c
    }; // Size: 0x30

    class ExShopIDConvertData__ {
    }; // Size: 0x0

    chainsaw::ExShopIDConvertUserData::ExShopIDConvertData__* _ItemIds; // 0x20
    chainsaw::ExShopIDConvertUserData::ExShopIDConvertData__* _CostumeIds; // 0x28
    chainsaw::ExShopIDConvertUserData::ExShopIDConvertData__* _AccessoryIds; // 0x30
    chainsaw::ExShopIDConvertUserData::ExShopIDConvertData__* _FigureIds; // 0x38
    chainsaw::ExShopIDConvertUserData::ExShopIDConvertData__* _ArtWorkIds; // 0x40
    chainsaw::ExShopIDConvertUserData::ExShopIDConvertData__* _PhotoStyleIds; // 0x48
}; // Size: 0x50
#pragma pack(pop)
