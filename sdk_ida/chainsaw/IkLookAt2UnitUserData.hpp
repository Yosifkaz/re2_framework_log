#pragma once
#include ".\AnimationControlUnitUserData.hpp"
class via::motion::IkLookAt2ResourceHolder;
class chainsaw::CharacterLookAtUserdata;
#pragma pack(push, 1)
class chainsaw::IkLookAt2UnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    via::motion::IkLookAt2ResourceHolder* _Resource; // 0x20
    chainsaw::CharacterLookAtUserdata* _LookAtUserData; // 0x28
    bool _EnableLookAt_Default; // 0x30
    char pad_31[0x7];
}; // Size: 0x38
#pragma pack(pop)
