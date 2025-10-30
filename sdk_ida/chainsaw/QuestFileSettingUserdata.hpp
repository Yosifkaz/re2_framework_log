#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::QuestFileSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class EachPage : public chainsaw::AppObjectBase {
    public:
        int32_t _BackTextureID; // 0x10
    }; // Size: 0x14

    class EachPage__ {
    }; // Size: 0x0

    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _LogID; // 0x10
        int32_t _LocationType; // 0x14
        System::Guid _MsgID; // 0x18
    }; // Size: 0x38

    class Data__ {
    }; // Size: 0x0

    chainsaw::QuestFileSettingUserdata::Data__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
