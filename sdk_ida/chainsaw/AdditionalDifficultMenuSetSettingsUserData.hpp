#pragma once
#include ".\AppUserdataBase.hpp"
class MenuContentsSet;
#pragma pack(push, 1)
class chainsaw::AdditionalDifficultMenuSetSettingsUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::DefficultySelectGuiBehavior::MenuContentsSet* _MenuSet; // 0x20
}; // Size: 0x28
#pragma pack(pop)
