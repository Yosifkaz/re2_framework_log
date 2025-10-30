#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterPoolUserData;
#pragma pack(push, 1)
class chainsaw::CharacterPoolRegister : public chainsaw::AppBehaviorBase {
public:
    chainsaw::CharacterPoolUserData* _UserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)
