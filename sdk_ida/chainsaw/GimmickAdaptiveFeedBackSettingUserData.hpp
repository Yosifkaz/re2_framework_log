#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickAdaptiveFeedBackSettingUserData : public chainsaw::AppUserdataBase {
public:
    class FeedBackParam : public chainsaw::AppObjectBase {
    public:
        float Power; // 0x10
        float Frequency; // 0x14
        via::Range Range; // 0x18
    }; // Size: 0x30

    chainsaw::GimmickAdaptiveFeedBackSettingUserData::FeedBackParam* _RightParam; // 0x20
    chainsaw::GimmickAdaptiveFeedBackSettingUserData::FeedBackParam* _LeftParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)
