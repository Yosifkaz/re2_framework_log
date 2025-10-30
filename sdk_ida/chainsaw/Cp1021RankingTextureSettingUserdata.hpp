#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Cp1021CommonUVSequenceID__;
#pragma pack(push, 1)
class chainsaw::Cp1021RankingTextureSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class UVSettings : public chainsaw::AppObjectBase {
    public:
        int32_t SequenceID; // 0x10
        uint32_t UVSequenceNo; // 0x14
        uint32_t UVPatternNo; // 0x18
    }; // Size: 0x1c

    class CharacterSetting : public chainsaw::AppObjectBase {
    public:
        int32_t Character; // 0x10
        char pad_14[0x4];
        chainsaw::Cp1021RankingTextureSettingUserdata::UVSettings* UVSetting; // 0x18
    }; // Size: 0x20

    class CharacterSetting__ {
    }; // Size: 0x0

    chainsaw::Cp1021CommonUVSequenceID__* _IDList_k__BackingField; // 0x20
    chainsaw::Cp1021RankingTextureSettingUserdata::CharacterSetting__* CharacterSettings; // 0x28
}; // Size: 0x30
#pragma pack(pop)
