#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::SetFlagSettings;
#pragma pack(push, 1)
class chainsaw::TimelineEventSetSenairoFlag : public chainsaw::AppBehaviorBase {
public:
    System::String* _KeyName; // 0x50
    chainsaw::SetFlagSettings* _SetFlags; // 0x58
    bool _IsRequest; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
