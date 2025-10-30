#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmRollingStone;
#pragma pack(push, 1)
class chainsaw::CustomGmRollingStone : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmRollingStone* _Base; // 0x50
    bool _bFinish; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
