#pragma once
#include ".\AppObjectBase.hpp"
#include ".\GmQTELaserTrapFsmCondition_Base.hpp"
class System::Collections::Generic::List_1_chainsaw::GmQTELaserTrapFsmCondition_StickPower::Condition_;
#pragma pack(push, 1)
class chainsaw::GmQTELaserTrapFsmCondition_StickPower : public chainsaw::GmQTELaserTrapFsmCondition_Base {
public:
    class Condition : public chainsaw::AppObjectBase {
    public:
        float _InputThreshold; // 0x10
        int32_t _Logic; // 0x14
    }; // Size: 0x18

    class Condition__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::GmQTELaserTrapFsmCondition_StickPower::Condition_* _ConditionList; // 0x40
    int32_t _Operation; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
