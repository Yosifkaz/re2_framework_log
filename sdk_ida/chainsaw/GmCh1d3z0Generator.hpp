#pragma once
#include ".\GmShootObjBase.hpp"
#include ".\GimmickContext.hpp"
class via::effect::script::ObjectEffectManager;
class via::render::Mesh;
class chainsaw::GmOptionCh1d3z0Generator;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmCh1d3z0Generator : public chainsaw::GmShootObjBase {
public:
    class Ch1d3z0GeneratorData : public chainsaw::GimmickContext::AccessoryData {
    public:
        int32_t HitPoint; // 0x10
    }; // Size: 0x14

    bool _IsDamaged; // 0x100
    char pad_101[0x7];
    chainsaw::GmCh1d3z0Generator::Ch1d3z0GeneratorData* _Data; // 0x108
    int32_t _CurrentHitPoint; // 0x110
    char pad_114[0x4];
    chainsaw::GmOptionCh1d3z0Generator* _Opt; // 0x118
    via::effect::script::ObjectEffectManager* _Effect; // 0x120
    System::String* _TargetMatName; // 0x128
    float _BeatAnim_SecMax; // 0x130
    float _BearAnim_SecMin; // 0x134
    uint32_t _MatNameHash; // 0x138
    char pad_13c[0x4];
    via::render::Mesh* _Mesh; // 0x140
    uint32_t _MatIndex; // 0x148
    uint32_t _VarIndex; // 0x14c
}; // Size: 0x150
#pragma pack(pop)
