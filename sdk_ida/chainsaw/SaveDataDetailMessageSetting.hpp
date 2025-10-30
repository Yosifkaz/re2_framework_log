#pragma once
#include ".\AppObjectBase.hpp"
class DetailSetting;
#pragma pack(push, 1)
class chainsaw::SaveDataDetailMessageSetting : public chainsaw::AppObjectBase {
public:
    int32_t TargetCERO; // 0x10
    int32_t TargetRegion; // 0x14
    chainsaw::SaveDataDetailSetting::DetailSetting* Setting; // 0x18
}; // Size: 0x20
#pragma pack(pop)
