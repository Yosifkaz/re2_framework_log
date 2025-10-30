#pragma once
#include ".\AppObjectBase.hpp"
class CustomStage;
#pragma pack(push, 1)
class chainsaw::WeaponCustomStageInfo : public chainsaw::AppObjectBase {
public:
    chainsaw::WeaponCustomUserdata::CustomStage* _CustomStage; // 0x10
}; // Size: 0x18
#pragma pack(pop)
