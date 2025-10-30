#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmBase;
class via::navigation::AIMapEffector;
#pragma pack(push, 1)
class chainsaw::CustomGimmickSetNaviCut : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmBase* _Gimmick; // 0x50
    via::navigation::AIMapEffector* _NaviCut; // 0x58
    bool oldgmflag; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
