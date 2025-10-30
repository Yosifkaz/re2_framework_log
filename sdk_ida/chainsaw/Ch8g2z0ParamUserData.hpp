#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
class Param;
#pragma pack(push, 1)
class chainsaw::Ch8g2z0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    float _EscapeDist; // 0x1b0
    via::Range _MoveTime; // 0x1b4
    char pad_1cc[0x8];
}; // Size: 0x1d4
#pragma pack(pop)
