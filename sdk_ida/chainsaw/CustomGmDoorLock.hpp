#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmDoorLockBase;
#pragma pack(push, 1)
class chainsaw::CustomGmDoorLock : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmDoorLockBase* _Base; // 0x50
    bool _bUnlockStart; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
