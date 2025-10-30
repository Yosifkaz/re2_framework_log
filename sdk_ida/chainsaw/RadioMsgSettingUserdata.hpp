#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::RadioMsgSingleSettingData__;
#pragma pack(push, 1)
class chainsaw::RadioMsgSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::RadioMsgSingleSettingData__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
