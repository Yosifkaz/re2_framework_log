#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameOverPrefectureTextureMap : public chainsaw::AppObjectBase {
public:
    int32_t PrefID; // 0x10
    int32_t TexID; // 0x14
}; // Size: 0x18
#pragma pack(pop)
