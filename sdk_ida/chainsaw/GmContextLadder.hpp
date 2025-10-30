#pragma once
#include "..\via\vec3.hpp"
#include ".\GimmickContext.hpp"
#include ".\AppObjectBase.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::GmContextLadder : public chainsaw::GimmickContext {
public:
    class StaticDataLadder : public chainsaw::GimmickContext::StaticData {
    public:
        class Point : public chainsaw::AppObjectBase {
        public:
            via::vec3 Position; // 0x10
            char pad_2c[0x4];
        }; // Size: 0x30

        chainsaw::GmContextLadder::StaticDataLadder::Point* PointTop; // 0x10
        chainsaw::GmContextLadder::StaticDataLadder::Point* PointBottom; // 0x18
        bool IsEnemyOnly; // 0x20
        char pad_21[0x7];
        chainsaw::RuleStratum::StratumBool__* HideRule; // 0x28
        chainsaw::RuleStratum::StratumBool__* SleepRule; // 0x30
    }; // Size: 0x38

    chainsaw::GmContextLadder::StaticDataLadder* _MyStatic_k__BackingField; // 0x60
    chainsaw::RuleStratum::StratumBool__* _HideRule; // 0x68
    chainsaw::RuleStratum::StratumBool__* _SleepRule; // 0x70
}; // Size: 0x78
#pragma pack(pop)
