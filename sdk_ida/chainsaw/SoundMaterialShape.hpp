#pragma once
#include "..\via\AABB.hpp"
#include "..\soundlib\SoundObjectBase.hpp"
class System::UInt32__;
class chainsaw::SoundSpatialShape__;
#pragma pack(push, 1)
class chainsaw::SoundMaterialShape : public soundlib::SoundObjectBase {
public:
    uint32_t _SwitchGroupMaterial; // 0x10
    char pad_14[0x4];
    System::UInt32__* _OriginSwitchMaterials; // 0x18
    uint32_t _SwitchMaterial; // 0x20
    int32_t _Priority; // 0x24
    char pad_28[0x8];
    via::AABB _BoundingAABB; // 0x30
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
