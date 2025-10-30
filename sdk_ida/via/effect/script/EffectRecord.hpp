#pragma once
#include "..\..\Range.hpp"
#include "..\..\vec3.hpp"
#include "..\..\behavior\EffectEvent.hpp"
class EPVCastRayResult;
class EPVQueryCastRay;
class System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_;
#pragma pack(push, 1)
class via::effect::script::EffectRecord : public via::behavior::EffectEvent {
public:
    via::Range ScaleXY; // 0x100
    char pad_118[0x8];
    float SearchDistance; // 0x120
    float DecalSearchTerrainDistance; // 0x124
    int32_t ChannelMask; // 0x128
    char pad_12c[0x4];
    via::effect::script::EPVCollisionHelper::EPVCastRayResult* TempHitResult; // 0x130
    via::effect::script::EPVCollisionHelper::EPVQueryCastRay* Query; // 0x138
    System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_* StampControllers; // 0x140
    bool IsFinished; // 0x148
    char pad_149[0x7];
}; // Size: 0x150
#pragma pack(pop)
