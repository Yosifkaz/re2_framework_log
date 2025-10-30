#pragma once
#include "..\app\dev1lab\CommonGraphicsOptionUserData.hpp"
class share::AppGraphicsOptionDefaultValueUserData;
#pragma pack(push, 1)
class share::AppGraphicsOptionUserData : public app::dev1lab::CommonGraphicsOptionUserData {
public:
    class PS5Setting : public app::dev1lab::CommonGraphicsOptionUserData::PlatformSetting {
    public:
        share::AppGraphicsOptionDefaultValueUserData* _PS5DefaultAsset; // 0x10
    }; // Size: 0x18

    class XBosScarletSetting : public app::dev1lab::CommonGraphicsOptionUserData::PlatformSetting {
    public:
        share::AppGraphicsOptionDefaultValueUserData* _XBoxSeriesXAsset; // 0x10
        share::AppGraphicsOptionDefaultValueUserData* _XBoxSeriesSAsset; // 0x18
    }; // Size: 0x20

    share::AppGraphicsOptionUserData::PS5Setting* _ps5SettingValue; // 0x40
    share::AppGraphicsOptionUserData::XBosScarletSetting* _XBoxSeriesSettingValue; // 0x48
}; // Size: 0x50
#pragma pack(pop)
