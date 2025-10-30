#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventSeamlessOutUserData : public chainsaw::AppUserdataBase {
public:
    class SeamlessOutSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _EventID; // 0x10
        char pad_14[0xc];
        via::vec3 _WatchDirection; // 0x20
    }; // Size: 0x3c

    class SeamlessOutSetting__ {
    }; // Size: 0x0

    chainsaw::TimelineEventSeamlessOutUserData::SeamlessOutSetting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
