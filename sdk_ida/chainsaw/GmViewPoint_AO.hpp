#pragma once
#include ".\GmViewPoint.hpp"
class chainsaw::GmViewPoint_AO;
class chainsaw::CommonGimmickSensor;
class Param;
class chainsaw::InteractTriggerAreaHit;
#pragma pack(push, 1)
class chainsaw::GmViewPoint_AO : public chainsaw::GmViewPoint {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmViewPoint_AO* __4__this; // 0x10
        chainsaw::InteractTriggerAreaHit* tr_hit; // 0x18
    }; // Size: 0x20

    chainsaw::CommonGimmickSensor* _CkEnemySensor; // 0x140
    chainsaw::CheckFlagSettings::Param* _CkFlagEnableCancel; // 0x148
    bool _IsCheckNearEnemy; // 0x150
    char pad_151[0x7];
}; // Size: 0x158
#pragma pack(pop)
