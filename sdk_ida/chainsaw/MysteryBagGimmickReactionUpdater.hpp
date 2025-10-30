#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::MysteryBagGimmickDamageReactionUserData;
class DamageInfo;
class via::motion::Motion;
class via::motion::Chain;
class chainsaw::HitController;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::MysteryBagGimmickReactionUpdater : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        chainsaw::HitController::DamageInfo* info; // 0x10
    }; // Size: 0x18

    class DisplayOrder__ {
    }; // Size: 0x0

    class DisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MysteryBagGimmickDamageReactionUserData* _DamageUserData; // 0x50
    via::motion::Chain* _Chain; // 0x58
    via::motion::Motion* _Motion; // 0x60
    chainsaw::HitController* _HitController; // 0x68
    int32_t _MotExpressionID; // 0x70
    char pad_74[0xc];
    via::vec3 _PressureDirRaw; // 0x80
    char pad_9c[0x4];
    float _PressurePower; // 0xa0
    float _PressureTimer; // 0xa4
    via::Joint* _PressJoint; // 0xa8
    bool _IsAddPressure; // 0xb0
    char pad_b1[0x3];
    int32_t _IsSkip; // 0xb4
    char pad_b8[0x8];
}; // Size: 0xc0
#pragma pack(pop)
