#pragma once
#include "..\via\Color.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::render::Mesh;
class chainsaw::CommonCurve;
#pragma pack(push, 1)
class chainsaw::MaterialParamAnimationUtility : public chainsaw::AppBehaviorBase {
public:
    class WorkBase : public chainsaw::AppObjectBase {
    public:
        via::render::Mesh* _Mesh_k__BackingField; // 0x10
        via::Color _CurColor_k__BackingField; // 0x18
        char pad_2c[0x4];
    }; // Size: 0x30

    class DetailParam : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class DetailContainer : public chainsaw::AppObjectBase {
    public:
        System::String* KeyName; // 0x10
        int32_t Value; // 0x18
        char pad_1c[0x4];
        chainsaw::MaterialParamAnimationUtility::DetailParam* DetailParam; // 0x20
    }; // Size: 0x28

    class DetailContainer__ {
    }; // Size: 0x0

    class WorkBase__ {
    }; // Size: 0x0

    class DetailParamColor1Lamp : public chainsaw::MaterialParamAnimationUtility::DetailParam {
    public:
        class Work : public chainsaw::MaterialParamAnimationUtility::WorkBase {
        public:
            chainsaw::MaterialParamAnimationUtility::DetailParamColor1Lamp* Detail; // 0x30
            float _Timer; // 0x38
            via::Color _ColorOld; // 0x3c
            char pad_50[0x4];
        }; // Size: 0x54

        System::String* MaterialName; // 0x10
        via::Color Color0; // 0x18
        char pad_2c[0x4];
        chainsaw::CommonCurve* CurveToColor; // 0x30
        float SecAnimToBlack; // 0x38
        float SecAnimToColor; // 0x3c
    }; // Size: 0x40

    class DetailType__ {
    }; // Size: 0x0

    class DetailType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MaterialParamAnimationUtility::DetailContainer__* Params; // 0x50
    chainsaw::MaterialParamAnimationUtility::WorkBase__* _Works; // 0x58
}; // Size: 0x60
#pragma pack(pop)
