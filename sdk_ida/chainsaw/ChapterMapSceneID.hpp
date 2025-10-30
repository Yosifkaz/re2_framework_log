#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ChapterMapSceneID : public chainsaw::AppObjectBase {
public:
    int32_t _chapID; // 0x10
    int32_t _mapSceneID; // 0x14
}; // Size: 0x18
#pragma pack(pop)
