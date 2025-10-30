#pragma once
#include ".\SleepComponents.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::SleepComponentsInChapter : public chainsaw::SleepComponents {
public:
    class ChapterParam : public chainsaw::AppObjectBase {
    public:
        int32_t Chapter; // 0x10
        int32_t Compare; // 0x14
    }; // Size: 0x18

    class ChapterParam__ {
    }; // Size: 0x0

    chainsaw::SleepComponentsInChapter::ChapterParam__* SleepConditions; // 0x68
    int32_t Logic; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
