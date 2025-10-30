#pragma once
#include "..\..\via\Behavior.hpp"
class app::dev1lab::TitleGraphicsOptionManager;
class app::dev1lab::CommonGraphicsOptionUserData;
#pragma pack(push, 1)
class app::dev1lab::TitleGraphicsOptionManagerHolder : public via::Behavior {
public:
    char pad_48[0x8];
    app::dev1lab::TitleGraphicsOptionManager* _Core; // 0x50
    app::dev1lab::CommonGraphicsOptionUserData* _SettingAsset; // 0x58
}; // Size: 0x60
#pragma pack(pop)
