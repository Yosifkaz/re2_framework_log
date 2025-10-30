#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::WeaponAdaptiveFeedBackUserData;
#pragma pack(push, 1)
class chainsaw::WeaponAdaptiveFeedBackParam : public chainsaw::AppObjectBase {
public:
    chainsaw::WeaponAdaptiveFeedBackUserData* _Data; // 0x10
}; // Size: 0x18
#pragma pack(pop)
