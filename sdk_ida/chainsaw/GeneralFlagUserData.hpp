#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GeneralFlagUserData : public chainsaw::AppUserdataBase {
public:
    class Flag : public chainsaw::AppObjectBase {
    public:
        System::String* _Name; // 0x10
        uint32_t _NameHash; // 0x18
        char pad_1c[0x4];
        System::String* _Comment; // 0x20
        bool _Default; // 0x28
        char pad_29[0x7];
        System::Guid _Guid; // 0x30
    }; // Size: 0x50

    class Flag__ {
    }; // Size: 0x0

    chainsaw::GeneralFlagUserData::Flag__* Flags; // 0x20
}; // Size: 0x28
#pragma pack(pop)
