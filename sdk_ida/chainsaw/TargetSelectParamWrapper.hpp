#pragma once
#include ".\AppObjectBase.hpp"
class TargetSelectParam;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::TargetSelectParamWrapper : public chainsaw::AppObjectBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::PartnerBattleParamUserData::TargetSelectParam* _Param; // 0x10
    System::Single__* _PriorityRateTable; // 0x18
}; // Size: 0x20
#pragma pack(pop)
