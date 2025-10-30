#pragma once
#include "..\..\UserData.hpp"
class via::effect::script::VolumeDecalOrder;
class via::effect::script::StampMeshOrder;
#pragma pack(push, 1)
class via::effect::script::RecordOrder : public via::UserData {
public:
    via::effect::script::StampMeshOrder* Attacker; // 0x20
    via::effect::script::StampMeshOrder* Victim; // 0x28
    via::effect::script::VolumeDecalOrder* Decal; // 0x30
}; // Size: 0x38
#pragma pack(pop)
