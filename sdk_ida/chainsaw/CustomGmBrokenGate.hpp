#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmBrokenGate;
#pragma pack(push, 1)
class chainsaw::CustomGmBrokenGate : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmBrokenGate* _Base; // 0x50
    bool _bBreakStart; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
