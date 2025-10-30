#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::FileGeneralMessageSetting;
#pragma pack(push, 1)
class chainsaw::FileGlobalSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class FileTabSetting : public chainsaw::AppObjectBase {
    public:
        uint32_t _Kind; // 0x10
        char pad_14[0x4];
        System::Guid _CaptionMsgID; // 0x18
    }; // Size: 0x38

    class FileTabSetting__ {
    }; // Size: 0x0

    chainsaw::FileGlobalSettingUserdata::FileTabSetting__* _TabSettings; // 0x20
    chainsaw::FileGeneralMessageSetting* _GeneralMessageSetting; // 0x28
}; // Size: 0x30
#pragma pack(pop)
