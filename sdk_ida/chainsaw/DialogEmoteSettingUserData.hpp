#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::DialogEmoteActionUserData;
class System::String;
#pragma pack(push, 1)
class chainsaw::DialogEmoteSettingUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::Guid _Guid; // 0x10
    }; // Size: 0x30

    class Data__ {
    }; // Size: 0x0

    chainsaw::DialogEmoteActionUserData* _ActionUserData; // 0x20
    chainsaw::DialogEmoteSettingUserData::Data__* _DataTable; // 0x28
}; // Size: 0x30
#pragma pack(pop)
