#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmFallDown;
#pragma pack(push, 1)
class chainsaw::CustomLantern : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmFallDown* _FallDown; // 0x50
    chainsaw::PortrayalSettings* _Port; // 0x58
    float _StartAttackFrame; // 0x60
    float _TimeCounter; // 0x64
    int32_t _Rno; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
