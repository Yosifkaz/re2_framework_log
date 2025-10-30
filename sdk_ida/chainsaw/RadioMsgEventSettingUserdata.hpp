#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::RadioMsgEventSingleSettingData__;
#pragma pack(push, 1)
class chainsaw::RadioMsgEventSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::RadioMsgEventSingleSettingData__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
