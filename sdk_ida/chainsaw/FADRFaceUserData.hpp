#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class share::PrefabController;
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::FADRFaceUserData : public chainsaw::AppUserdataBase {
public:
    class FADRFaceParam : public chainsaw::AppObjectBase {
    public:
        int32_t HudTarget; // 0x10
        char pad_14[0x4];
        via::Prefab* _Prefab; // 0x18
        share::PrefabController* _HudPrefab; // 0x20
    }; // Size: 0x28

    class FADRFaceParam__ {
    }; // Size: 0x0

    chainsaw::FADRFaceUserData::FADRFaceParam__* FaceParamList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
