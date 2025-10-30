#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::InterpolationData;
#pragma pack(push, 1)
class chainsaw::InterpolationDataSettings : public chainsaw::AppBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::String* KeyName; // 0x10
        chainsaw::InterpolationData* InterpolationData; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    class __c__DisplayClass3_0 {
    public:
        char pad_0[0x10];
        System::String* keyname; // 0x10
    }; // Size: 0x18

    chainsaw::InterpolationDataSettings::Data__* _Data; // 0x50
}; // Size: 0x58
#pragma pack(pop)
