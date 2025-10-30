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
class System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMaterialController_;
class System::Collections::Generic::List_1_System::String_;
class System::Collections::Generic::List_1_via::relib::light::LightBlinkUserCurveVariationPlayer::VariationParam::_16592729787678770549;
class via::relib::light::LightBlinkUserCurve;
class System::Collections::Generic::List_1_via::relib::light::LightBlinkUserCurveVariationPlayer::VariationParam_14695981039346656037;
class via::relib::light::LightDelayPlayer;
#pragma pack(push, 1)
class via::relib::light::LightBlinkUserCurveVariationPlayer : public via::relib::light::LightBlinkPlayerBase {
public:
    class VariationParam : public via::clr::ManagedObject {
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

        via::Range BlinkStartFrame; // 0x10
        System::Collections::Generic::List_1_via::relib::light::LightBlinkUserCurveVariationPlayer::VariationParam::_16592729787678770549* MaterialControllParamList; // 0x28
        System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMaterialController_* MaterialControllerList; // 0x30
    }; // Size: 0x38

    class VariationParam__ {
    }; // Size: 0x0

    via::timeline::UserCurvePlayer* _UserCurvePlayer; // 0x28
    via::timeline::UserCurveResourceHolder* BlinkUserCurve; // 0x30
    int32_t _PlayType; // 0x38
    int32_t CurrentPlayState; // 0x3c
    via::relib::light::LightBlinkUserCurve* _LightBlinkUserCurveKey; // 0x40
    uint32_t TrackNo; // 0x48
    float IntensityRate; // 0x4c
    float LightColorCoef; // 0x50
    bool IsLoop; // 0x54
    char pad_55[0x3];
    float CurrentAnimationFrame; // 0x58
    int32_t _VariationIndex; // 0x5c
    int32_t CurrentVariationIndex; // 0x60
    char pad_64[0x4];
    System::Collections::Generic::List_1_via::relib::light::LightBlinkUserCurveVariationPlayer::VariationParam_14695981039346656037* VariationParamList; // 0x68
    float IntensityScale; // 0x70
    float FrameScaleFix; // 0x74
    via::relib::light::LightDelayUserCurve* LightDelayUserCurveKey; // 0x78
    via::relib::light::LightDelayPlayer* LightDelayPlayer; // 0x80
}; // Size: 0x88
#pragma pack(pop)
