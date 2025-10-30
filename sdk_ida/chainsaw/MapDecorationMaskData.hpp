#pragma once
#include ".\AppObjectBase.hpp"
class MapDecorationMaskID;
class Section__;
#pragma pack(push, 1)
class chainsaw::MapDecorationMaskData : public chainsaw::AppObjectBase {
public:
    chainsaw::MapDefine::MapDecorationMaskID* _MaskID; // 0x10
    chainsaw::LevelMapData::Section__* _RevealSections; // 0x18
}; // Size: 0x20
#pragma pack(pop)
