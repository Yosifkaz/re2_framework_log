#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::RadioMsgSetFlagSingleSettingData__;
#pragma pack(push, 1)
class chainsaw::RadioMsgSetFlagSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::RadioMsgSetFlagSingleSettingData__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
