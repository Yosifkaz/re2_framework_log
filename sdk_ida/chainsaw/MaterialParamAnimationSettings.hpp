#pragma once
#include "..\via\Color.hpp"
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::render::Mesh;
class chainsaw::MaterialParamAnimationSettings;
class System::Single__;
class System::String;
class System::String__;
class System::Collections::Generic::List_1_chainsaw::MaterialParamAnimationSettings::WorkBase_;
class chainsaw::OptionSettings_1_chainsaw::MaterialParamAnimationSettings::Param_;
#pragma pack(push, 1)
class chainsaw::MaterialParamAnimationSettings : public chainsaw::OptionParamSettingsBase {
public:
    class DetailParam : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class WorkBase : public chainsaw::AppObjectBase {
    public:
        via::render::Mesh* _Mesh; // 0x10
        float _Margin; // 0x18
        float _MarginCnt; // 0x1c
    }; // Size: 0x20

    class Param : public chainsaw::PortrayalParam {
    public:
        chainsaw::MaterialParamAnimationSettings::DetailParam* DetailParam; // 0x20
        chainsaw::MaterialParamAnimationSettings* _Setting; // 0x28
    }; // Size: 0x30

    class Param__ {
    }; // Size: 0x0

    class WorkBase__ {
    }; // Size: 0x0

    class DetailParamElevatorLamp : public chainsaw::MaterialParamAnimationSettings::DetailParam {
    public:
        class Work : public chainsaw::MaterialParamAnimationSettings::WorkBase {
        public:
            chainsaw::MaterialParamAnimationSettings::DetailParamElevatorLamp* Detail; // 0x20
            float _Speed; // 0x28
            float _Value; // 0x2c
            System::Single__* _IntensityRate; // 0x30
            float _OffsetCnt; // 0x38
            char pad_3c[0x4];
        }; // Size: 0x40

        System::String__* MaterialNames; // 0x10
        float MaxSpeed; // 0x18
        float Accel; // 0x1c
        float Decel; // 0x20
        float IntensityOn; // 0x24
        float IntensityOff; // 0x28
        float SpanOn; // 0x2c
        float SpanOff; // 0x30
        float EndOffset; // 0x34
        int32_t CurveOn; // 0x38
        int32_t CurveOff; // 0x3c
    }; // Size: 0x40

    class DetailParamBoot2Lamp : public chainsaw::MaterialParamAnimationSettings::DetailParam {
    public:
        class Work : public chainsaw::MaterialParamAnimationSettings::WorkBase {
        public:
            chainsaw::MaterialParamAnimationSettings::DetailParamBoot2Lamp* Detail; // 0x20
            int32_t _Rno; // 0x28
            float _Timer; // 0x2c
        }; // Size: 0x30

        System::String* MaterialNameRed; // 0x10
        System::String* MaterialNameGreen; // 0x18
        via::Color ColorRedOff; // 0x20
        int32_t CurveGreenOn; // 0x34
        float SecWaitBefore; // 0x38
        float SecAnimation; // 0x3c
        float SecWaitAfter; // 0x40
        char pad_44[0x4];
    }; // Size: 0x48

    class DetailParamBoot1Lamp : public chainsaw::MaterialParamAnimationSettings::DetailParam {
    public:
        class Work : public chainsaw::MaterialParamAnimationSettings::WorkBase {
        public:
            chainsaw::MaterialParamAnimationSettings::DetailParamBoot1Lamp* Detail; // 0x20
            int32_t _Rno; // 0x28
            float _Timer; // 0x2c
        }; // Size: 0x30

        System::String* MaterialName; // 0x10
        via::Color ColorRed; // 0x18
        float SecWaitBefore; // 0x2c
        float SecAnimToBlack; // 0x30
        float SecAnimToGreen; // 0x34
        float SecWaitAfter; // 0x38
        char pad_3c[0x4];
    }; // Size: 0x40

    class DetailParamBlinkLamp : public chainsaw::MaterialParamAnimationSettings::DetailParam {
    public:
        class Work : public chainsaw::MaterialParamAnimationSettings::WorkBase {
        public:
            chainsaw::MaterialParamAnimationSettings::DetailParamBlinkLamp* Detail; // 0x20
            int32_t _Rno; // 0x28
            float _Timer; // 0x2c
            int32_t _Cnt; // 0x30
            char pad_34[0x4];
        }; // Size: 0x38

        System::String* MaterialName; // 0x10
        via::Color Color; // 0x18
        float SecDown; // 0x2c
        float SecSpan; // 0x30
        int32_t Times; // 0x34
    }; // Size: 0x38

    class DetailParamBlinkLampB : public chainsaw::MaterialParamAnimationSettings::DetailParam {
    public:
        class Work : public chainsaw::MaterialParamAnimationSettings::WorkBase {
        public:
            chainsaw::MaterialParamAnimationSettings::DetailParamBlinkLampB* Detail; // 0x20
            int32_t _Rno; // 0x28
            float _Timer; // 0x2c
            int32_t _Cnt; // 0x30
            char pad_34[0x4];
        }; // Size: 0x38

        System::String* MaterialName; // 0x10
        via::Color Color; // 0x18
        float SecDown; // 0x2c
        float SecSpan; // 0x30
        int32_t Times; // 0x34
    }; // Size: 0x38

    class DetailParamEmissive2Lamp : public chainsaw::MaterialParamAnimationSettings::DetailParam {
    public:
        class Work : public chainsaw::MaterialParamAnimationSettings::WorkBase {
        public:
            chainsaw::MaterialParamAnimationSettings::DetailParamEmissive2Lamp* Detail; // 0x20
            int32_t _Rno; // 0x28
            float _Timer; // 0x2c
        }; // Size: 0x30

        System::String* MaterialNameA; // 0x10
        System::String* MaterialNameB; // 0x18
        float EmissiveAOld; // 0x20
        float EmissiveANew; // 0x24
        float EmissiveBOld; // 0x28
        float EmissiveBNew; // 0x2c
        int32_t CurveA; // 0x30
        int32_t CurveB; // 0x34
        float SecWaitBefore; // 0x38
        float SecAnimation; // 0x3c
        float SecWaitAfter; // 0x40
        char pad_44[0x4];
    }; // Size: 0x48

    class __c {
    }; // Size: 0x0

    class DetailType__ {
    }; // Size: 0x0

    class DetailType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::OptionSettings_1_chainsaw::MaterialParamAnimationSettings::Param_* _Params; // 0x50
    System::Collections::Generic::List_1_chainsaw::MaterialParamAnimationSettings::WorkBase_* _Init; // 0x58
    System::Collections::Generic::List_1_chainsaw::MaterialParamAnimationSettings::WorkBase_* _Playing; // 0x60
    System::Collections::Generic::List_1_chainsaw::MaterialParamAnimationSettings::WorkBase_* _Finishing; // 0x68
    System::Collections::Generic::List_1_chainsaw::MaterialParamAnimationSettings::WorkBase_* _Margin; // 0x70
    via::render::Mesh* _Mesh; // 0x78
}; // Size: 0x80
#pragma pack(pop)
