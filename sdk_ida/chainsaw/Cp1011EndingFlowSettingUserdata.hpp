#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::GameLocator;
#pragma pack(push, 1)
class chainsaw::Cp1011EndingFlowSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::GameLocator* _ReturnIngameLocation; // 0x20
    float _SimpleStaffrollBeforeWaitSecond; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
