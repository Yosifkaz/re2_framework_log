#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class via::effect::script::ObjectEffectManager;
class via::effect::script::CreatedEffectContainer;
class Effect;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0DropParts : public chainsaw::AppBehaviorBase {
public:
    via::render::Mesh* _Mesh_k__BackingField; // 0x50
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x58
    float _DestroyTimer_k__BackingField; // 0x60
    int32_t _PartsType_k__BackingField; // 0x64
    bool _RequestedDestroy_k__BackingField; // 0x68
    char pad_69[0x7];
    via::effect::script::CreatedEffectContainer* _EffectContainer_k__BackingField; // 0x70
    chainsaw::character::ch1d4z0::BreakPartsInfo::Setting::Effect* _Effect_k__BackingField; // 0x78
}; // Size: 0x80
#pragma pack(pop)
