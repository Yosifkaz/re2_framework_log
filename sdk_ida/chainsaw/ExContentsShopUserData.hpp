#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ExShopIDConvertUserData;
#pragma pack(push, 1)
class chainsaw::ExContentsShopUserData : public chainsaw::AppUserdataBase {
public:
    class InfoData : public chainsaw::AppObjectBase {
    public:
        int32_t BonusId; // 0x10
        int32_t CPoint; // 0x14
        System::Guid Name; // 0x18
        System::Guid LockDetail; // 0x38
    }; // Size: 0x58

    class InfoData__ {
    }; // Size: 0x0

    chainsaw::ExContentsShopUserData::InfoData__* DataList; // 0x20
    chainsaw::ExShopIDConvertUserData* IdConvertSetting; // 0x28
}; // Size: 0x30
#pragma pack(pop)
