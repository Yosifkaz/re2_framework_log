#pragma once
#include ".\AnimationControlUnit.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::EnemyKickOpenDoorAnimationControlUnit : public chainsaw::AnimationControlUnit {
public:
    System::Action* OnUpdateAnimationHandler; // 0x50
}; // Size: 0x58
#pragma pack(pop)
