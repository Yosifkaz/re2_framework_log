#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::StoryMenuContentsSet;
#pragma pack(push, 1)
class chainsaw::StoryMenuContentUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::StoryMenuContentsSet* _MenuSet; // 0x20
}; // Size: 0x28
#pragma pack(pop)
