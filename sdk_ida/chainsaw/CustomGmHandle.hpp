#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::SetFlagSettings;
class chainsaw::GmHoldHandle;
#pragma pack(push, 1)
class chainsaw::CustomGmHandle : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmHoldHandle* _Handle; // 0x50
    float _PrevProcess; // 0x58
    float _TargetProcess; // 0x5c
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0x60
    bool _Isvalid; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
