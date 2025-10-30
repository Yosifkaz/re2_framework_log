#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmLadderBase;
class chainsaw::OverrideLadderMotionJackSettingsUserData;
#pragma pack(push, 1)
class chainsaw::CustomGmLadderOverrideCharacter : public chainsaw::AppBehaviorBase {
public:
    chainsaw::OverrideLadderMotionJackSettingsUserData* UserData; // 0x50
    chainsaw::GmLadderBase* _Ladder; // 0x58
}; // Size: 0x60
#pragma pack(pop)
