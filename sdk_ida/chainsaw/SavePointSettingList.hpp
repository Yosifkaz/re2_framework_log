#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::SavePointSettingList : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
        System::Guid MessageID; // 0x18
    }; // Size: 0x38

    class Data__ {
    }; // Size: 0x0

    chainsaw::SavePointSettingList::Data__* AutoSaves; // 0x20
    chainsaw::SavePointSettingList::Data__* TypeWriters; // 0x28
}; // Size: 0x30
#pragma pack(pop)
