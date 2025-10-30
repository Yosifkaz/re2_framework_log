#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CommonCurve;
class via::render::Mesh;
class System::String;
#pragma pack(push, 1)
class chainsaw::MaterialParamAnimatior : public chainsaw::AppBehaviorBase {
public:
    class BlinkIntensityParam : public chainsaw::AppObjectBase {
    public:
        float IntensityMax; // 0x10
        float IntensityMin; // 0x14
        float Cycle; // 0x18
    }; // Size: 0x1c

    class LightIntensityParam : public chainsaw::AppObjectBase {
    public:
        float IntensityMax; // 0x10
        float IntensityMin; // 0x14
        float Time; // 0x18
        char pad_1c[0x4];
        chainsaw::CommonCurve* CurveLightUp; // 0x20
        chainsaw::CommonCurve* CurveTurnOff; // 0x28
    }; // Size: 0x30

    class Unit : public chainsaw::AppObjectBase {
    public:
        uint32_t _MatIndex_k__BackingField; // 0x10
        int32_t _Routine_k__BackingField; // 0x14
        bool _Enable_k__BackingField; // 0x18
        char pad_19[0x7];
        via::render::Mesh* _Mesh_k__BackingField; // 0x20
        System::String* KeyName; // 0x28
        System::String* MaterialName; // 0x30
        uint32_t _MatHash; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class UnitContainer : public chainsaw::AppObjectBase {
    public:
        chainsaw::MaterialParamAnimatior::Unit* Data; // 0x10
    }; // Size: 0x18

    class UnitContainer__ {
    }; // Size: 0x0

    class UnitIntensityBase : public chainsaw::MaterialParamAnimatior::Unit {
    public:
        uint32_t _VarIndex; // 0x40
        float _Value; // 0x44
    }; // Size: 0x48

    class UnitBlinkIntensity : public chainsaw::MaterialParamAnimatior::UnitIntensityBase {
    public:
        bool HasParam; // 0x48
        char pad_49[0x7];
        chainsaw::MaterialParamAnimatior::BlinkIntensityParam* _Param; // 0x50
        float _Cnt; // 0x58
        char pad_5c[0x4];
    }; // Size: 0x60

    class UnitLightIntensity : public chainsaw::MaterialParamAnimatior::UnitIntensityBase {
    public:
        bool HasParam; // 0x48
        char pad_49[0x7];
        chainsaw::MaterialParamAnimatior::LightIntensityParam* _Param; // 0x50
        float _Cnt; // 0x58
        char pad_5c[0x4];
    }; // Size: 0x60

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        System::String* key; // 0x10
    }; // Size: 0x18

    class AnimationType__ {
    }; // Size: 0x0

    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AnimationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MaterialParamAnimatior::BlinkIntensityParam* _BlinkIntensityParam; // 0x50
    chainsaw::MaterialParamAnimatior::LightIntensityParam* _LightIntensityParam; // 0x58
    chainsaw::MaterialParamAnimatior::UnitContainer__* _Data; // 0x60
}; // Size: 0x68
#pragma pack(pop)
