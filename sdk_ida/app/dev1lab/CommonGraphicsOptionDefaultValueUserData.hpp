#pragma once
#include "..\..\System\Nullable_1_via\render\RenderConfig\Quality_.hpp"
#include "..\..\System\Nullable_1_app\dev1lab\GraphicsOption\ColorSpaceType_.hpp"
#include "..\..\System\Nullable_1_via\render\WindowMode_.hpp"
#include "..\..\System\Nullable_1_via\render\PCTargetAPI_.hpp"
#include "..\..\System\Nullable_1_app\dev1lab\GraphicsOption\FrameRateType_.hpp"
#include "..\..\System\Nullable_1_app\dev1lab\GraphicsOption\ParamOnOff_.hpp"
#include "..\..\System\Nullable_1_app\dev1lab\GraphicsOption\AmbientOcclusionType_.hpp"
#include "..\..\System\Nullable_1_via\render\RenderConfig\OptionSetting_.hpp"
#include "..\..\System\Nullable_1_app\dev1lab\GraphicsOption\ImageQuality_Value_.hpp"
#include "..\..\System\Nullable_1_via\render\RenderConfig\RenderingMethod_.hpp"
#include "..\..\System\Nullable_1_app\dev1lab\GraphicsOption\TextureQualityType_.hpp"
#include "..\..\System\Nullable_1_via\render\RenderConfig\AntiAliasingType_.hpp"
#include "..\..\System\Nullable_1_via\render\RenderConfig\LensDistortionSetting_.hpp"
#include "..\..\System\Nullable_1_System\Int32_.hpp"
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include "..\CommonUserdataBase.hpp"
#include ".\CommonObjectBase.hpp"
#pragma pack(push, 1)
class app::dev1lab::CommonGraphicsOptionDefaultValueUserData : public app::CommonUserdataBase {
public:
    class DefaultValues : public app::dev1lab::CommonObjectBase {
    public:
        System::Nullable_1_via::render::PCTargetAPI_ _PCTargetRenderAPI; // 0x10
        System::Nullable_1_app::dev1lab::GraphicsOption::ParamOnOff_ _HDRModeValue; // 0x28
        System::Nullable_1_via::render::RenderConfig::Quality_ _ShadowQualityValue; // 0x40
        System::Nullable_1_via::render::RenderConfig::OptionSetting_ _ContactShadowValue; // 0x58
        System::Nullable_1_via::render::RenderConfig::OptionSetting_ _SSReflectionValue; // 0x70
        System::Nullable_1_app::dev1lab::GraphicsOption::ParamOnOff_ _ParticleLightingValue; // 0x88
        System::Nullable_1_via::render::RenderConfig::RenderingMethod_ _RenderingMethodValue; // 0xa0
        System::Nullable_1_via::render::RenderConfig::Quality_ _MeshQualityValue; // 0xb8
        System::Nullable_1_app::dev1lab::GraphicsOption::ParamOnOff_ _DepthOfFieldValue; // 0xd0
        System::Nullable_1_via::render::RenderConfig::Quality_ _EffectVolumeValue; // 0xe8
        System::Nullable_1_System::Int32_ _Brightness_GammaValue; // 0x100
        char pad_118[0x8];
    }; // Size: 0x120

    app::dev1lab::CommonGraphicsOptionDefaultValueUserData::DefaultValues* _defaultValues; // 0x20
}; // Size: 0x28
#pragma pack(pop)
