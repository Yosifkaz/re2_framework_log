#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Cp1021MiscMessageSettingsUserData : public chainsaw::AppUserdataBase {
public:
    class MessageSet : public via::clr::ManagedObject {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        System::Guid MessageId; // 0x18
    }; // Size: 0x38

    class MessageSet__ {
    }; // Size: 0x0

    class MessageType__ {
    }; // Size: 0x0

    class MessageType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Cp1021MiscMessageSettingsUserData::MessageSet__* _Messages; // 0x20
}; // Size: 0x28
#pragma pack(pop)
