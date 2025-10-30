#pragma once
#include ".\FeatureParameter.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::PairFeatureParameter : public chainsaw::FeatureParameter {
public:
    class PairFeatureData : public via::clr::ManagedObject {
    public:
        chainsaw::FeatureParameter* _MaximumFeature; // 0x10
        chainsaw::FeatureParameter* _MinimumFeature; // 0x18
    }; // Size: 0x20

    class PairFeatureData__ {
    }; // Size: 0x0

    chainsaw::PairFeatureParameter::PairFeatureData__* PairFeatureDatas; // 0x28
}; // Size: 0x30
#pragma pack(pop)
