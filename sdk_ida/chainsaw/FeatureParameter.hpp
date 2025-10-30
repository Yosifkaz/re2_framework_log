#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\vec2.hpp"
#include ".\FeatureBaseParameter.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::FeatureParameter : public chainsaw::FeatureBaseParameter {
public:
    class MotionSpeedParameter : public chainsaw::FeatureParameter::FeatureBase {
    public:
        float MotionSpeed; // 0x10
        bool UseRandomVariation; // 0x14
        char pad_15[0x3];
        float RandomVariationRate; // 0x18
    }; // Size: 0x1c

    class CogParameter : public chainsaw::FeatureParameter::FeatureBase {
    public:
        via::vec3 PosOffset; // 0x10
        char pad_2c[0x10];
    }; // Size: 0x3c

    class HipParameter : public chainsaw::FeatureParameter::FeatureBase {
    public:
        via::Quaternion RotOffset; // 0x10
        bool UseRandomVariation; // 0x30
        char pad_31[0xf];
        via::vec3 RandomVariationRate; // 0x40
    }; // Size: 0x5c

    class HeadParameter : public chainsaw::FeatureParameter::FeatureBase {
    public:
        via::Quaternion RotOffset; // 0x10
        char pad_30[0xc];
    }; // Size: 0x3c

    class SpineParameter : public chainsaw::FeatureParameter::FeatureBase {
    public:
        via::Quaternion _RotOffset; // 0x10
        bool UseRandomVariation; // 0x30
        char pad_31[0xf];
        via::vec3 RandomVariationRate; // 0x40
    }; // Size: 0x5c

    class ChestParameter : public chainsaw::FeatureParameter::FeatureBase {
    public:
        via::Quaternion _RotOffset; // 0x10
        bool UseRandomVariation; // 0x30
        char pad_31[0xf];
        via::vec3 RandomVariationRate; // 0x40
    }; // Size: 0x5c

    class FootParameter : public chainsaw::FeatureParameter::FeatureBase {
    public:
        via::vec3 PosOffset; // 0x10
        char pad_2c[0x4];
        via::Quaternion RotOffset; // 0x30
        float KneeAimRot; // 0x50
        char pad_54[0xc];
    }; // Size: 0x60

    class ArmParameter : public chainsaw::FeatureParameter::FeatureBase {
    public:
        via::Quaternion ShoulderRotOffset; // 0x10
        via::Quaternion ArmRotOffset; // 0x30
        via::Quaternion ForeArmRotOffset; // 0x50
        via::Quaternion HandRotOffset; // 0x70
        via::vec3 RandomVariationRate; // 0x90
    }; // Size: 0xac

    class FeatureBase : public via::clr::ManagedObject {
    }; // Size: 0x10

    class FeatureData : public via::clr::ManagedObject {
    public:
        int32_t _Type; // 0x10
        char pad_14[0x4];
        chainsaw::FeatureParameter::FeatureBase* _Feature; // 0x18
    }; // Size: 0x20

    class FeatureData__ {
    }; // Size: 0x0

    class FeatureType__ {
    }; // Size: 0x0

    class FeatureType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::FeatureParameter::FeatureData__* _FeatureDatas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
