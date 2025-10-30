#pragma once
#include ".\AppObjectBase.hpp"
class share::AppPayloadBase;
#pragma pack(push, 1)
class share::AppSendPacketInfo : public share::AppObjectBase {
public:
    share::AppPayloadBase* payload; // 0x10
    int32_t memberIndex; // 0x18
    int32_t option; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
