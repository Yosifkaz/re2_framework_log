#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::NPCAssist : public via::clr::ManagedObject {
public:
    class __c__DisplayClass13_0 {
    public:
        char pad_0[0x10];
        System::String* trigger_name; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        int32_t input; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
