#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ArtWorkId__;
#pragma pack(push, 1)
class chainsaw::ArtWorkTextureSetting : public chainsaw::AppObjectBase {
public:
    chainsaw::ArtWorkId__* _ArtIds; // 0x10
    float _ScaleMax; // 0x18
    float _ScaleSpeed; // 0x1c
    float _MoveSpeed; // 0x20
    float _ResetSpeed; // 0x24
}; // Size: 0x28
#pragma pack(pop)
