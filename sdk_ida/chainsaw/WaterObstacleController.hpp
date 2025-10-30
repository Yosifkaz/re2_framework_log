#pragma once
#include ".\AppBehaviorBase.hpp"
class WaterObstacleParam;
class share::PrefabController;
class System::Collections::Generic::List_1_via::GameObject_;
class chainsaw::WaterObstacleSettingUserData;
class chainsaw::WaterObstacleController;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::WaterObstacleController : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::WaterObstacleSettingUserData::WaterObstacleParam* param; // 0x10
        chainsaw::WaterObstacleController* __4__this; // 0x18
    }; // Size: 0x20

    bool _IsRequestPrefab_k__BackingField; // 0x50
    char pad_51[0x7];
    share::PrefabController* _WaterObstaclePrefab; // 0x58
    chainsaw::WaterObstacleSettingUserData* _WaterObstacleUserData; // 0x60
    System::Collections::Generic::List_1_via::GameObject_* _WaterObstacleList; // 0x68
    bool _IsInsideWater; // 0x70
    char pad_71[0x3];
    float _OnGroundTimer; // 0x74
    float _OnGroundDuration; // 0x78
    float _WaterWorldHeight; // 0x7c
    float _ObjectHeightWhenCasted; // 0x80
    char pad_84[0x4];
    chainsaw::AsyncCastRay* _CastRay; // 0x88
    bool _FirstCasted; // 0x90
    char pad_91[0x7];
}; // Size: 0x98
#pragma pack(pop)
