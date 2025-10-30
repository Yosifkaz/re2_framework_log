#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
class Param;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::CustomLevel_AreaHitOnSafe : public chainsaw::AppBehaviorBase {
public:
    chainsaw::CheckFlagSettings::Param* _StartFlag; // 0x50
    chainsaw::PortrayalSettings* _Port; // 0x58
    chainsaw::PlayerBaseContext* _TargetContext; // 0x60
    float _CallTime; // 0x68
    float _TimeCounter; // 0x6c
    int32_t _Target; // 0x70
    int32_t _Rno; // 0x74
    int32_t _IsTargetInArea; // 0x78
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
