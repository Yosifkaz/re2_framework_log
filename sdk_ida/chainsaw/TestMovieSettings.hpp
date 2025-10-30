#pragma once
#include ".\OptionParam.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::OptionSettings_1_chainsaw::TestMovieSettings::Param_;
#pragma pack(push, 1)
class chainsaw::TestMovieSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        int32_t MovieID; // 0x20
    }; // Size: 0x24

    class Param__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::TestMovieSettings::Param_* _Params; // 0x50
    float _LoadRange; // 0x58
    int32_t _Routine; // 0x5c
    float _Timer; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
