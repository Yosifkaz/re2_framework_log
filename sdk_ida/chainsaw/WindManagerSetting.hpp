#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::WindCreateData;
class share::PrefabController;
class via::AnimationCurve3D;
class chainsaw::CombinedSinWaveUserdata;
#pragma pack(push, 1)
class chainsaw::WindManagerSetting : public chainsaw::AppUserdataBase {
public:
    chainsaw::WindCreateData* _CreateData; // 0x20
    int32_t _CommandNum; // 0x28
    char pad_2c[0x4];
    via::AnimationCurve3D* DefaultChainWindAnimation; // 0x30
    share::PrefabController* _WindGlobalApplierPrefab; // 0x38
    int32_t _LocalWindMaxNum; // 0x40
    char pad_44[0x4];
    share::PrefabController* _WindLocalApplierPrefab; // 0x48
    share::PrefabController* _WindPushApplierPrefab; // 0x50
    chainsaw::CombinedSinWaveUserdata* _DefaultCombinedSinWave; // 0x58
}; // Size: 0x60
#pragma pack(pop)
