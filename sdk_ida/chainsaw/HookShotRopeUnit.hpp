#pragma once
#include ".\AnimationControlUnit.hpp"
class chainsaw::GmHookShotRope;
#pragma pack(push, 1)
class chainsaw::HookShotRopeUnit : public chainsaw::AnimationControlUnit {
public:
    chainsaw::GmHookShotRope* OwnerRope; // 0x50
}; // Size: 0x58
#pragma pack(pop)
