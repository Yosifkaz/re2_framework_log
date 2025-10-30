#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::FeatureBaseParameter;
class via::motion::SkeletonResourceHolder;
class chainsaw::RetargetMontageCategoryData;
#pragma pack(push, 1)
class chainsaw::RetargetParameter : public chainsaw::AppUserdataBase {
public:
    class MotionParamter : public via::clr::ManagedObject {
    public:
        float _MotionSpeed; // 0x10
    }; // Size: 0x14

    class IkMotionParamter : public via::clr::ManagedObject {
    public:
        bool _AutoIkScaling; // 0x10
        char pad_11[0xf];
        via::vec3 _LeftFootIkScale; // 0x20
        char pad_3c[0x10];
    }; // Size: 0x4c

    class ChainData : public via::clr::ManagedObject {
    public:
        class FeatureLinkType__ {
        }; // Size: 0x0

        class FeatureLinkType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _GroupIndex; // 0x10
        float _BlendRate; // 0x14
        int32_t _FeatureLink; // 0x18
        float _ReflectRateUpperLimit; // 0x1c
        float _ReflectRateLowerLimit; // 0x20
    }; // Size: 0x24

    class ChainData__ {
    }; // Size: 0x0

    class FeatureInfo : public via::clr::ManagedObject {
    public:
        float _ReflectionRate; // 0x10
        char pad_14[0x4];
        chainsaw::FeatureBaseParameter* _FeatureParam; // 0x18
        System::Nullable_1_System::Single_ _DynamicReflectionRate; // 0x20
    }; // Size: 0x38

    class FeatureInfo__ {
    }; // Size: 0x0

    via::motion::SkeletonResourceHolder* _SkeletonAsset; // 0x20
    chainsaw::RetargetParameter::MotionParamter* _Motion; // 0x28
    chainsaw::RetargetParameter::IkMotionParamter* _IkMotion; // 0x30
    chainsaw::RetargetParameter::FeatureInfo__* _FeatureInfos; // 0x38
    chainsaw::RetargetMontageCategoryData* _CategoryData; // 0x40
}; // Size: 0x48
#pragma pack(pop)
