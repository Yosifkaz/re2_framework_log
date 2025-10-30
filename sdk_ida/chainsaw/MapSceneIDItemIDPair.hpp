#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MapSceneIDItemIDPair : public chainsaw::AppObjectBase {
public:
    int32_t _SceneID; // 0x10
    int32_t _itemID; // 0x14
}; // Size: 0x18
#pragma pack(pop)
