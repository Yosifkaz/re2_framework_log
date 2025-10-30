#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::TalkGroupBase : public chainsaw::AppObjectBase {
public:
    bool _Enable; // 0x10
    char pad_11[0x7];
    System::String* _GroupName; // 0x18
    int32_t _DelayMillisecond; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
