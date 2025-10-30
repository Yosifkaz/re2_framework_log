#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::ExtraContentsDialogMessageIdSettingUserData : public chainsaw::AppUserdataBase {
public:
    class SystemData : public chainsaw::AppObjectBase {
    public:
        int32_t _Type; // 0x10
        char pad_14[0x4];
        System::Guid _MsgId; // 0x18
    }; // Size: 0x38

    class SystemData__ {
    }; // Size: 0x0

    class GameData : public chainsaw::AppObjectBase {
    public:
        int32_t _Type; // 0x10
        char pad_14[0x4];
        System::Guid _MsgId; // 0x18
    }; // Size: 0x38

    class GameData__ {
    }; // Size: 0x0

    chainsaw::ExtraContentsDialogMessageIdSettingUserData::SystemData__* _SystemDatas; // 0x20
    chainsaw::ExtraContentsDialogMessageIdSettingUserData::GameData__* _GameDatas; // 0x28
}; // Size: 0x30
#pragma pack(pop)
