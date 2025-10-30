#pragma once
#include ".\ConfigurationUnit.hpp"
class chainsaw::AnimationControlUserData;
#pragma pack(push, 1)
class chainsaw::AnimationControllerConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x7];
    chainsaw::AnimationControlUserData* _UserData; // 0x18
}; // Size: 0x20
#pragma pack(pop)
