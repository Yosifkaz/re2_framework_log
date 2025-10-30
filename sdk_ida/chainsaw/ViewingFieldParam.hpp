#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ViewVolume;
#pragma pack(push, 1)
class chainsaw::ViewingFieldParam : public chainsaw::AppObjectBase {
public:
    float Weight; // 0x10
    char pad_14[0x4];
    chainsaw::ViewVolume* InsideVolume; // 0x18
    chainsaw::ViewVolume* OutsideVolume; // 0x20
}; // Size: 0x28
#pragma pack(pop)
