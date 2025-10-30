#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ChapterAttackRateUserData : public chainsaw::AppUserdataBase {
public:
    class ChapterParamElement : public chainsaw::AppObjectBase {
    public:
        int32_t _ChapterID; // 0x10
        float _Rate; // 0x14
    }; // Size: 0x18

    class ChapterParamElement__ {
    }; // Size: 0x0

    bool _CheckAttackOwner; // 0x20
    char pad_21[0x7];
    chainsaw::ChapterAttackRateUserData::ChapterParamElement__* _ChapterParamList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
