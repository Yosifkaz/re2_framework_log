#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::CharacterTalkUserdata;
#pragma pack(push, 1)
class chainsaw::CharacterTalkChapternalEntry : public chainsaw::AppObjectBase {
public:
    int32_t _Chapter; // 0x10
    char pad_14[0x4];
    chainsaw::CharacterTalkUserdata* _Userdata; // 0x18
}; // Size: 0x20
#pragma pack(pop)
