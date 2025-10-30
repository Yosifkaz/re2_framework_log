#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class chainsaw::ParabolaAnimationCounter;
class chainsaw::MaterialParamAnimatior;
class chainsaw::FloatAnimationCounter;
#pragma pack(push, 1)
class chainsaw::GimmickSubBookUpdator : public chainsaw::AppBehaviorBase {
public:
    via::render::Mesh* _Mesh; // 0x50
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0x58
    chainsaw::FloatAnimationCounter* _PosX; // 0x60
    chainsaw::FloatAnimationCounter* _PosY; // 0x68
    chainsaw::FloatAnimationCounter* _PosUpDown; // 0x70
    chainsaw::ParabolaAnimationCounter* _PosSwitch; // 0x78
    chainsaw::FloatAnimationCounter* _Rot; // 0x80
    char pad_88[0x8];
    via::vec3 _Position; // 0x90
    char pad_ac[0x4];
    via::vec3 _SwitchOffset; // 0xb0
    char pad_cc[0x4];
}; // Size: 0xd0
#pragma pack(pop)
