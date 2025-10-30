#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::NameHashList;
class via::physics::CollisionFilterResourceHolder;
class chainsaw::TargetSensorLightShapeUserData;
#pragma pack(push, 1)
class chainsaw::TargetSensorUserData : public chainsaw::AppUserdataBase {
public:
    class SightRangeParam : public via::clr::ManagedObject {
    public:
        via::Range _YawAngleRange; // 0x10
        char pad_28[0x8];
    }; // Size: 0x30

    float _HearingZoneRadiusRate_k__BackingField; // 0x20
    float _SensitiveHearingZoneRadiusRate_k__BackingField; // 0x24
    bool _ValidSightSensor; // 0x28
    char pad_29[0x7];
    chainsaw::TargetSensorUserData::SightRangeParam* _SightRange; // 0x30
    bool _UseSensitiveSightZone; // 0x38
    char pad_39[0x7];
    chainsaw::TargetSensorUserData::SightRangeParam* _SensitiveSightRange; // 0x40
    uint32_t _EyeJointHash; // 0x48
    char pad_4c[0x4];
    via::vec3 _EyeOffset; // 0x50
    char pad_6c[0x4];
    bool _ValidHearingSensor; // 0x70
    char pad_71[0x3];
    float _HearingZoneRadius; // 0x74
    float _HearingZoneHeight; // 0x78
    int32_t _SensitiveBorder; // 0x7c
    bool _UseSensitiveHearingZone; // 0x80
    char pad_81[0x3];
    float _SensitiveHearingZoneRadius; // 0x84
    float _SensitiveHearingZoneHeight; // 0x88
    uint32_t _EarJointHash; // 0x8c
    via::vec3 _EarJointOffset; // 0x90
    char pad_ac[0x4];
    chainsaw::TargetSensorLightShapeUserData* _LightShapeUserData; // 0xb0
    char pad_b8[0x8];
}; // Size: 0xc0
#pragma pack(pop)
