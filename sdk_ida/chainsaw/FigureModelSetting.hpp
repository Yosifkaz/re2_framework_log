#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::FigureId__;
#pragma pack(push, 1)
class chainsaw::FigureModelSetting : public chainsaw::AppObjectBase {
public:
    class FigureGpuClothSetting : public chainsaw::AppObjectBase {
    public:
        bool _IsApply; // 0x10
        char pad_11[0x3];
        float _BlendAmountRotation; // 0x14
    }; // Size: 0x18

    int32_t _Category; // 0x10
    char pad_14[0x4];
    chainsaw::FigureId__* _FigureId; // 0x18
    float _ModelRotationSpeed; // 0x20
    float _ModelScaleSpeed; // 0x24
    float _ModelMoveSpeed; // 0x28
    float _ResetSpeed; // 0x2c
    float _DistanceLimitMax; // 0x30
    float _DistanceLimitMin; // 0x34
    char pad_38[0x8];
    via::vec3 _ListDefaultPos; // 0x40
    char pad_5c[0x4];
    float _AngleLimitLower; // 0x60
    float _AngleLimitUpper; // 0x64
    float _DisplayAngleX; // 0x68
    float _DisplayAngleY; // 0x6c
    float _InputRstickLimit; // 0x70
    float _RotateCenterPos; // 0x74
    char pad_78[0x8];
    via::vec3 _DefaultPosture; // 0x80
    char pad_9c[0x4];
    chainsaw::FigureModelSetting::FigureGpuClothSetting* _GpuClothSetting; // 0xa0
    bool _IsStrand; // 0xa8
    bool _IsDelayEffectStart; // 0xa9
    char pad_aa[0x6];
}; // Size: 0xb0
#pragma pack(pop)
