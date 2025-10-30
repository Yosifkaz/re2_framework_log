#pragma once
#include "..\via\effect\script\EPVDataBase.hpp"
#include "..\via\effect\script\EPVExpertDataElement.hpp"
#pragma pack(push, 1)
class chainsaw::EPVExpertAutoFootStepData : public via::effect::script::EPVDataBase {
public:
    class FootStepDataElement : public via::effect::script::EPVExpertDataElement {
    public:
        int32_t _MarkSystemkAssetID; // 0x50
        int32_t _MarkOrderDataID; // 0x54
        float _IgnoreGenerateFrame; // 0x58
        bool _IsDecalAtlas; // 0x5c
        bool _IsRandomNormalMod; // 0x5d
        char pad_5e[0x2];
        float _NormalModRange; // 0x60
    }; // Size: 0x64

    class FootStepDataElement__ {
    }; // Size: 0x0

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
