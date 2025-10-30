#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::FacialSettingsFaceDefinition__;
class chainsaw::FacialSettingsFaceSector__;
#pragma pack(push, 1)
class chainsaw::FacialSettings : public chainsaw::AppUserdataBase {
public:
    chainsaw::FacialSettingsFaceDefinition__* _Defines; // 0x20
    chainsaw::FacialSettingsFaceSector__* _Sector; // 0x28
    chainsaw::FacialSettingsFaceDefinition__* _Action; // 0x30
}; // Size: 0x38
#pragma pack(pop)
