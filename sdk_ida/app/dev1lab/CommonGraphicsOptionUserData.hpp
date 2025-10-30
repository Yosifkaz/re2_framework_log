#pragma once
#include "..\CommonUserdataBase.hpp"
#include ".\CommonObjectBase.hpp"
class app::dev1lab::SliderConfig;
class app::dev1lab::CommonGraphicsOptionDefaultValueUserData;
#pragma pack(push, 1)
class app::dev1lab::CommonGraphicsOptionUserData : public app::CommonUserdataBase {
public:
    class PlatformSetting : public app::dev1lab::CommonObjectBase {
    }; // Size: 0x10

    class PS4Setting : public app::dev1lab::CommonGraphicsOptionUserData::PlatformSetting {
    public:
        app::dev1lab::CommonGraphicsOptionDefaultValueUserData* _PS4DefaultAsset; // 0x10
        app::dev1lab::CommonGraphicsOptionDefaultValueUserData* _PS4ProDefaultAsset; // 0x18
    }; // Size: 0x20

    class XBoxOneSetting : public app::dev1lab::CommonGraphicsOptionUserData::PlatformSetting {
    public:
        app::dev1lab::CommonGraphicsOptionDefaultValueUserData* _XBoxOneDefaultAsset; // 0x10
        app::dev1lab::CommonGraphicsOptionDefaultValueUserData* _XBoxOne_XDefaultAsset; // 0x18
    }; // Size: 0x20

    class PCSetting : public app::dev1lab::CommonGraphicsOptionUserData::PlatformSetting {
    public:
        float _VramLowThreshold_GB; // 0x10
        float _VramMediumThreshold_GB; // 0x14
        float _Windows10RecomendVramRate; // 0x18
        char pad_1c[0x4];
        app::dev1lab::CommonGraphicsOptionDefaultValueUserData* _pcLowDefaultAsset; // 0x20
        app::dev1lab::CommonGraphicsOptionDefaultValueUserData* _pcMediumDefaultAsset; // 0x28
        app::dev1lab::CommonGraphicsOptionDefaultValueUserData* _pcHighDefaultAsset; // 0x30
    }; // Size: 0x38

    class GraphicsOptionCustom : public app::dev1lab::CommonObjectBase {
    public:
        app::dev1lab::SliderConfig* _SDR_DARK_CONFIG; // 0x10
        app::dev1lab::SliderConfig* _SDR_LIGHT_CONFIG; // 0x18
        app::dev1lab::SliderConfig* _SDR_GAMMA_CONFIG; // 0x20
        float _MIN_SCREEN_AREA_SCALE; // 0x28
        float _MAX_SCREEN_AREA_SCALE; // 0x2c
    }; // Size: 0x30

    app::dev1lab::CommonGraphicsOptionUserData::PS4Setting* _ps4SettingValue; // 0x20
    app::dev1lab::CommonGraphicsOptionUserData::XBoxOneSetting* _xboxoneSettingValue; // 0x28
    app::dev1lab::CommonGraphicsOptionUserData::PCSetting* _pcSettingValue; // 0x30
    app::dev1lab::CommonGraphicsOptionUserData::GraphicsOptionCustom* _graphicsParam; // 0x38
}; // Size: 0x40
#pragma pack(pop)
