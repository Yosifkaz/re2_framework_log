#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyChapterParamUserData : public chainsaw::AppUserdataBase {
public:
    class RandomTableElement : public chainsaw::AppObjectBase {
    public:
        float Weight; // 0x10
        float Value; // 0x14
    }; // Size: 0x18

    class RandomTableElement__ {
    }; // Size: 0x0

    class ChapterParamElement : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass7_0 {
        public:
            char pad_0[0x10];
            chainsaw::EnemyChapterParamUserData::RandomTableElement__* table; // 0x10
        }; // Size: 0x18

        int32_t _ChapterID; // 0x10
        char pad_14[0x4];
        chainsaw::EnemyChapterParamUserData::RandomTableElement__* _RandomTable; // 0x18
    }; // Size: 0x20

    class ChapterParamElement__ {
    }; // Size: 0x0

    chainsaw::EnemyChapterParamUserData::ChapterParamElement__* _ChapterParamList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
