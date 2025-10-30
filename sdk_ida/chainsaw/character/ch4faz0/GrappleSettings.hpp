#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::NameHash;
class System::Collections::Generic::List_1_chainsaw::character::ch4faz0::GrappleSettings::NeedPushCountUnit_;
#pragma pack(push, 1)
class chainsaw::character::ch4faz0::GrappleSettings : public chainsaw::AppObjectBase {
public:
    class NeedPushCountUnit : public chainsaw::AppObjectBase {
    public:
        chainsaw::NameHash* _KeyName; // 0x10
        int32_t _PushCount; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class NeedPushCountUnit__ {
    }; // Size: 0x0

    class __c__DisplayClass2_0 {
    public:
        char pad_0[0x10];
        uint32_t keyNameHash; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::character::ch4faz0::GrappleSettings::NeedPushCountUnit_* List; // 0x10
}; // Size: 0x18
#pragma pack(pop)
