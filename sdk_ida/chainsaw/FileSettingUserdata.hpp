#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::FileSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class EachPage : public chainsaw::AppObjectBase {
    public:
        int32_t _BackTextureID; // 0x10
    }; // Size: 0x14

    class EachPage__ {
    }; // Size: 0x0

    class Data : public chainsaw::AppObjectBase {
    public:
        bool _Enable; // 0x10
        char pad_11[0x3];
        int32_t _FileID; // 0x14
        int32_t _LocationType; // 0x18
        char pad_1c[0x4];
        System::Guid _MsgID; // 0x20
    }; // Size: 0x40

    class Data__ {
    }; // Size: 0x0

    chainsaw::FileSettingUserdata::Data__* _Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
