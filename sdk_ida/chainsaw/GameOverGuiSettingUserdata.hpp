#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::GameOverPrefectureTextureMap__;
#pragma pack(push, 1)
class chainsaw::GameOverGuiSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        int32_t prefID; // 0x10
    }; // Size: 0x14

    chainsaw::GameOverPrefectureTextureMap__* _PrefTexIDMap; // 0x20
    int32_t _ContineCheckCount; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
