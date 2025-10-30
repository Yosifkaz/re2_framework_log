#pragma once
#include ".\AppEventContextInfo.hpp"
class Identifier__;
#pragma pack(push, 1)
class chainsaw::TimelineEventContextInfo : public chainsaw::AppEventContextInfo {
public:
    int32_t _CurrentStatus; // 0x18
    char pad_1c[0x4];
    chainsaw::AppEventDefine::Identifier__* _FollowIdentifierArray; // 0x20
}; // Size: 0x28
#pragma pack(pop)
