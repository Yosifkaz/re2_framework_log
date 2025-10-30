#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::Cp1021RankingTextureSettingUserdata__;
#pragma pack(push, 1)
class chainsaw::Cp1021RankingSettingUserdata : public chainsaw::AppUserdataBase {
public:
    int32_t _SendScoreRequiredRank; // 0x20
    int32_t _TruncateSendScore; // 0x24
    chainsaw::Cp1021RankingTextureSettingUserdata__* _TextureUserDatas; // 0x28
}; // Size: 0x30
#pragma pack(pop)
