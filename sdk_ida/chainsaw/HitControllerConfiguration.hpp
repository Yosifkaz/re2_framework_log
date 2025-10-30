#pragma once
#include ".\ConfigurationUnit.hpp"
class chainsaw::collision::HitControllerUserData;
#pragma pack(push, 1)
class chainsaw::HitControllerConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x7];
    chainsaw::collision::HitControllerUserData* _HitControllerUserData; // 0x18
}; // Size: 0x20
#pragma pack(pop)
