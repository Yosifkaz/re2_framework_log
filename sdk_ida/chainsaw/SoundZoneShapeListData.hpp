#pragma once
#include "..\soundlib\SoundContainerExtensionDataBase.hpp"
class chainsaw::SoundZoneShape__;
#pragma pack(push, 1)
class chainsaw::SoundZoneShapeListData : public soundlib::SoundContainerExtensionDataBase {
public:
    int32_t _Category; // 0x20
    char pad_24[0x4];
    chainsaw::SoundZoneShape__* _ShapeList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
