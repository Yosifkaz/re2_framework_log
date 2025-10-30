#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmBlastWall;
#pragma pack(push, 1)
class chainsaw::CustomGmBlastWall : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmBlastWall* _Base; // 0x50
    bool _bFinish; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
