#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class via::navigation::FilterSet;
class chainsaw::AIMapEffectorApplier;
#pragma pack(push, 1)
class chainsaw::ExLinkWork : public chainsaw::AppObjectBase {
public:
    chainsaw::AIMapEffectorApplier* _Applier; // 0x10
    System::String* _KeyName; // 0x18
    int32_t _GroupID; // 0x20
    char pad_24[0x4];
    via::navigation::FilterSet* _LastFilter; // 0x28
    bool _LastOneWay; // 0x30
    bool _RequestedLink; // 0x31
    char pad_32[0x6];
}; // Size: 0x38
#pragma pack(pop)
