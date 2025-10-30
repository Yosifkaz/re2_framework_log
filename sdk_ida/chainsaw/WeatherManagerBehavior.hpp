#pragma once
#include "..\share\AppBehaviorBase.hpp"
class chainsaw::CharacterRainParamUserData;
class chainsaw::CharacterVaporParamUserData;
#pragma pack(push, 1)
class chainsaw::WeatherManagerBehavior : public share::AppBehaviorBase {
public:
    chainsaw::CharacterRainParamUserData* _CharacterRainUserData; // 0x50
    chainsaw::CharacterVaporParamUserData* _CharacterVaporUserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)
