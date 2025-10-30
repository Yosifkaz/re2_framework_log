#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class share::RegionType__;
#pragma pack(push, 1)
class chainsaw::SaveDataDetailSetting : public chainsaw::AppObjectBase {
public:
    class DetailSetting : public chainsaw::AppObjectBase {
    public:
        System::Guid _TitleMessageId; // 0x10
        System::Guid _SubTitleAutoSlotMessageId; // 0x30
        char pad_50[0x10];
    }; // Size: 0x60

    int32_t _TargetCERO; // 0x10
    char pad_14[0x4];
    share::RegionType__* _TargetRegions; // 0x18
    chainsaw::SaveDataDetailSetting::DetailSetting* _Setting; // 0x20
}; // Size: 0x28
#pragma pack(pop)
