#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CharacterRainShaderParam;
class chainsaw::ChapterID__;
#pragma pack(push, 1)
class chainsaw::CharacterRainParamUserData : public chainsaw::AppUserdataBase {
public:
    class CharacterRainShaderPair : public via::clr::ManagedObject {
    public:
        chainsaw::CharacterRainShaderParam* _Param; // 0x10
        int32_t _Type; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class CharacterRainShaderPair__ {
    }; // Size: 0x0

    chainsaw::CharacterRainParamUserData::CharacterRainShaderPair__* _ParameterList; // 0x20
    float _DryTime; // 0x28
    char pad_2c[0x4];
    chainsaw::ChapterID__* _EnableRainChapterList; // 0x30
}; // Size: 0x38
#pragma pack(pop)
