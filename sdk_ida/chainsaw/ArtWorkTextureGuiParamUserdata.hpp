#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::ArtWorkTextureSetting__;
class chainsaw::ArtWorkTextureSetting;
class chainsaw::ArtWorkId__;
#pragma pack(push, 1)
class chainsaw::ArtWorkTextureGuiParamUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::ArtWorkTextureSetting__* _Settings; // 0x20
    chainsaw::ArtWorkTextureSetting* _DefaultSetting; // 0x28
    chainsaw::ArtWorkId__* _ResisterdId; // 0x30
}; // Size: 0x38
#pragma pack(pop)
