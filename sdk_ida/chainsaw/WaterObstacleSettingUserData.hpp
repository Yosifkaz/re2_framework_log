#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::WaterObstacleSettingUserData : public chainsaw::AppUserdataBase {
public:
    class WaterObstacleParam : public via::clr::ManagedObject {
    public:
        uint32_t _ParentJointHash; // 0x10
        float _Radius; // 0x14
        float _Length; // 0x18
        float _MovingPower; // 0x1c
        via::vec3 _Position; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class WaterObstacleParam__ {
    }; // Size: 0x0

    chainsaw::WaterObstacleSettingUserData::WaterObstacleParam__* _WaterObstacleParamList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
