#pragma once
#include ".\BrowsingSettingBase.hpp"
class chainsaw::DetailSearchModelCommonData;
class chainsaw::DetailSearchLightParamHolder;
#pragma pack(push, 1)
class chainsaw::BrowsingDetailSearchSetting : public chainsaw::BrowsingSettingBase {
public:
    char pad_11[0x3];
    int32_t _DialogViewType; // 0x14
    chainsaw::DetailSearchModelCommonData* _ModelCommonData; // 0x18
    chainsaw::DetailSearchLightParamHolder* _LightParamHolder; // 0x20
}; // Size: 0x28
#pragma pack(pop)
