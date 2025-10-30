#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::PlayerCameraSettingParam_1_chainsaw::PlayerCameraTransitio5610206408183844847;
class via::AnimationCurve;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::PlayerCameraSettingUserData : public chainsaw::AppUserdataBase {
public:
    class EdgeCorrectionParam : public chainsaw::AppObjectBase {
    public:
        float _CorrectionTime; // 0x10
        float _CorrectionPositionOffsetDistance; // 0x14
        float _PushDistance; // 0x18
        float _WarpPushTime; // 0x1c
        via::AnimationCurve* _WarpPushCurve; // 0x20
        float _WarpPushBackTime; // 0x28
        char pad_2c[0x4];
        via::AnimationCurve* _WarpPushBackCurve; // 0x30
        via::AnimationCurve* _WarpPushMagnificationCurve; // 0x38
        chainsaw::DampingParam* _OutCorrectionDampingParam; // 0x40
    }; // Size: 0x48

    class DoorParameter : public chainsaw::AppObjectBase {
    public:
        float _MinRate; // 0x10
        char pad_14[0x4];
        chainsaw::DampingParam* _DoorDampingParam; // 0x18
        uint64_t _IgnoreState; // 0x20
    }; // Size: 0x28

    class DamageCorrectionParameter : public chainsaw::AppObjectBase {
    public:
        via::AnimationCurve* _BuriedRateCurve; // 0x10
        chainsaw::DampingParam* _BuriedDampingParam; // 0x18
    }; // Size: 0x20

    float _DefaultPitch; // 0x20
    float _LensDistortion; // 0x24
    float _FollowSpeed; // 0x28
    float _FollowSpeedPitch; // 0x2c
    float _IgnoreFollowAngle; // 0x30
    char pad_34[0x4];
    chainsaw::PlayerCameraSettingUserData::EdgeCorrectionParam* _EdgeParam; // 0x38
    chainsaw::PlayerCameraSettingUserData::DoorParameter* _DoorParam; // 0x40
    chainsaw::PlayerCameraSettingUserData::DamageCorrectionParameter* _DamageCameraParam; // 0x48
    System::Collections::Generic::List_1_chainsaw::PlayerCameraSettingParam_1_chainsaw::PlayerCameraTransitio5610206408183844847* _SettingList; // 0x50
    float _DefaultCameraRadius; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
