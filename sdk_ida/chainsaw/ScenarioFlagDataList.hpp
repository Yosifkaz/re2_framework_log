#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::ScenarioFlagData__;
#pragma pack(push, 1)
class chainsaw::ScenarioFlagDataList : public chainsaw::AppUserdataBase {
public:
    chainsaw::ScenarioFlagData__* Userdatas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
