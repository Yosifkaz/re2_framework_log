#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ViewVolume : public chainsaw::AppObjectBase {
public:
    via::Range _Distance; // 0x10
    char pad_28[0x10];
}; // Size: 0x38
#pragma pack(pop)
