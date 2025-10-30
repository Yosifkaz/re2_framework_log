#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::MessageHideSetting;
#pragma pack(push, 1)
class chainsaw::MessageHideSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        System::Guid _TargetMessage; // 0x10
    }; // Size: 0x30

    class Setting__ {
    }; // Size: 0x0

    chainsaw::MessageHideSettingUserdata::Setting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
