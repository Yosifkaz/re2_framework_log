#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class chainsaw::CharacterAreaSetting;
class chainsaw::CharacterRelocationPointSetting;
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::Ch1d2z0RelocationSetting : public via::clr::ManagedObject {
public:
    chainsaw::CharacterAreaSetting* _EjectAreaSetting; // 0x10
    chainsaw::CharacterRelocationPointSetting* _EjectRelocationPointSetting; // 0x18
}; // Size: 0x20
#pragma pack(pop)
