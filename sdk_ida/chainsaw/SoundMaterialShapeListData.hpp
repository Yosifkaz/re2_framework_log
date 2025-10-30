#pragma once
#include "..\soundlib\SoundContainerExtensionDataBase.hpp"
class chainsaw::SoundMaterialShape__;
#pragma pack(push, 1)
class chainsaw::SoundMaterialShapeListData : public soundlib::SoundContainerExtensionDataBase {
public:
    chainsaw::SoundMaterialShape__* _MaterialShapeList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
