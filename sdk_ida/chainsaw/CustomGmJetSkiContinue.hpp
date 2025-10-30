#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::CustomGmJetSkiContinue : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        float open; // 0x10
        char pad_14[0x4];
        System::String* name; // 0x18
        System::Func_1_System::Boolean_* __9__1; // 0x20
    }; // Size: 0x28

    System::String* _InteractTriggerName; // 0x50
    System::String* _ClapperboardKeyName; // 0x58
    int32_t _RideDelayCounter; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
