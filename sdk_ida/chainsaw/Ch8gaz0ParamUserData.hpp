#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyCommonParamUserData.hpp"
#pragma pack(push, 1)
class chainsaw::Ch8gaz0ParamUserData : public chainsaw::EnemyCommonParamUserData {
public:
    float _RushTime; // 0x1b0
    via::Range _RushAngleDeg; // 0x1b4
    float _RushTargetSearchDist; // 0x1cc
    float _FindIntervalTime; // 0x1d0
    float _PlayerTouchFindTime; // 0x1d4
    float _PlayerTouchSeparateTime; // 0x1d8
}; // Size: 0x1dc
#pragma pack(pop)
