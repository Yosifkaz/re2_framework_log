#pragma once
#include "..\..\GameObjectRef.hpp"
#include "..\..\Range.hpp"
#include ".\LightBlinkPlayerBase.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::timeline::UserCurvePlayer;
class System::String__;
class System::String;
class via::relib::light::LightDelayUserCurve;
class via::timeline::UserCurveResourceHolder;
class System::Collections::Generic::List_1_System::String_;
class via::relib::light::LightBlinkUserCurve;
class via::relib::light::LightDelayPlayer;
class System::Collections::Generic::List_1_via::relib::light::LightBlinkUserCurvePlayer::MaterialControllParam_;
class System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMaterialController_;
#pragma pack(push, 1)
class via::relib::light::LightBlinkUserCurvePlayer : public via::relib::light::LightBlinkPlayerBase {
public:
    class MaterialControllParam : public via::clr::ManagedObject {
    public:
        via::GameObjectRef RefObj; // 0x10
        float IntensityScale; // 0x40
        float IntensityRate; // 0x44
        System::Collections::Generic::List_1_System::String_* materialNameList; // 0x48
        System::Collections::Generic::List_1_System::String_* variableNameList; // 0x50
    }; // Size: 0x58

    class MaterialControllParam__ {
    }; // Size: 0x0

    via::timeline::UserCurvePlayer* _UserCurvePlayer; // 0x28
    via::timeline::UserCurveResourceHolder* BlinkUserCurve; // 0x30
    via::timeline::UserCurveResourceHolder* CurrentBlinkUserCurve; // 0x38
    int32_t _PlayType; // 0x40
    int32_t CurrentPlayState; // 0x44
    via::Range BlinkStartFrame; // 0x48
    char pad_60[0x4];
    float IntensityScale; // 0x64
    via::relib::light::LightBlinkUserCurve* _LightBlinkUserCurveKey; // 0x68
    uint32_t TrackNo; // 0x70
    float IntensityRate; // 0x74
    float LightColorCoef; // 0x78
    bool IsLoop; // 0x7c
    char pad_7d[0x3];
    float CurrentAnimationFrame; // 0x80
    char pad_84[0x4];
    via::relib::light::LightDelayUserCurve* LightDelayUserCurveKey; // 0x88
    via::relib::light::LightDelayPlayer* LightDelayPlayer; // 0x90
    System::Collections::Generic::List_1_via::relib::light::LightBlinkUserCurvePlayer::MaterialControllParam_* MaterialControllParamList; // 0x98
    System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMaterialController_* MaterialControllerList; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
