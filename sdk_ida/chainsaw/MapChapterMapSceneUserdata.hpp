#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::MapChapterMapSceneUserdata;
class chainsaw::ChapterMapSceneID__;
#pragma pack(push, 1)
class chainsaw::MapChapterMapSceneUserdata : public chainsaw::AppUserdataBase {
public:
    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        chainsaw::MapChapterMapSceneUserdata* rhs; // 0x10
    }; // Size: 0x18

    chainsaw::ChapterMapSceneID__* _Mapper; // 0x20
}; // Size: 0x28
#pragma pack(pop)
