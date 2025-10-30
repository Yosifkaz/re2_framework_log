#pragma once
#include ".\AppObjectBase.hpp"
class IconScaleSetting;
class MapFloorID__;
class AreaSetting;
#pragma pack(push, 1)
class chainsaw::MapIconBase : public chainsaw::AppObjectBase {
public:
    int32_t _CachedHashCode_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::MapDefine::MapFloorID__* Floors; // 0x18
    int32_t _ScaleType_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::MapControlUserdata::AreaSetting* _AreaSetting; // 0x28
    chainsaw::MapControlUserdata::AreaSetting::IconScaleSetting* _IconScaleSetting; // 0x30
    float CurrMapScaleRate; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
