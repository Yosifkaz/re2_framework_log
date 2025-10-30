#pragma once
#include "..\via\vec2.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class Param;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_LookPoint : public chainsaw::AppBehaviorBase {
public:
    class PositionInsight : public chainsaw::AppObjectBase {
    public:
        float _Length; // 0x10
        char pad_14[0xc];
        via::vec2 _Ratio; // 0x20
        int32_t _CharacterKind; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    chainsaw::CustomLevel_LookPoint::PositionInsight* _PositionInsightParam; // 0x50
    int32_t _Rno; // 0x58
    float _InsightTime; // 0x5c
    int32_t _IsTargetInArea; // 0x60
    char pad_64[0x4];
    chainsaw::PortrayalSettings* _Port; // 0x68
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x70
}; // Size: 0x78
#pragma pack(pop)
