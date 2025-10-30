#pragma once
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::OptionBehavior;
class chainsaw::GraphicsQualityInfoData;
#pragma pack(push, 1)
class chainsaw::OptionMenuDetailInfo : public via::clr::ManagedObject {
public:
    class DetailType__ {
    }; // Size: 0x0

    class DetailType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionBehavior* _Parent_k__BackingField; // 0x10
    int32_t _CurrType_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::Guid _HeaderText_k__BackingField; // 0x20
    System::Guid _GuideText_k__BackingField; // 0x40
    bool _IsDispTexture_k__BackingField; // 0x60
    char pad_61[0x7];
    chainsaw::GraphicsQualityInfoData* GraphicsQualityData; // 0x68
}; // Size: 0x70
#pragma pack(pop)
