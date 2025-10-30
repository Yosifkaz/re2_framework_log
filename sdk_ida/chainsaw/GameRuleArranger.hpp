#pragma once
#include "..\AppSingletonBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameRuleArranger : public AppSingletonBase {
public:
    bool _IsLapData_k__BackingField; // 0x10
    bool _HasLapDataCp1001; // 0x11
    bool _HasLapDataCp1011; // 0x12
}; // Size: 0x13
#pragma pack(pop)
