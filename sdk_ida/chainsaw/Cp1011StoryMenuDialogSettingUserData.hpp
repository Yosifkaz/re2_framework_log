#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Cp1011StoryMenuDialogSettingUserData : public chainsaw::AppUserdataBase {
public:
    class DialogTaskItem : public chainsaw::AppObjectBase {
    public:
        int32_t _DialogTask; // 0x10
        int32_t _DialogType; // 0x14
        System::Guid _ItemText; // 0x18
    }; // Size: 0x38

    class DialogTaskItem__ {
    }; // Size: 0x0

    chainsaw::Cp1011StoryMenuDialogSettingUserData::DialogTaskItem__* _DialogTaskItems; // 0x20
}; // Size: 0x28
#pragma pack(pop)
