#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::StoryMenuContentsSet;
class chainsaw::StoryMenuItem__;
#pragma pack(push, 1)
class chainsaw::StoryMenuContentsSet : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::StoryMenuContentsSet* rhs; // 0x10
    }; // Size: 0x18

    chainsaw::StoryMenuItem__* _MenuList; // 0x10
}; // Size: 0x18
#pragma pack(pop)
