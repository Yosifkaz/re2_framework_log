#pragma once
#include "..\via\Range.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::RetargetParameter;
class chainsaw::DampingParam;
class chainsaw::FeatureBankruptcyControl;
class via::motion::RetargetRigResourceHolder;
class chainsaw::RetargetMotionAppendSettings;
#pragma pack(push, 1)
class chainsaw::HumanRetargetUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class RangeToValue : public via::clr::ManagedObject {
    public:
        via::Range Limit; // 0x10
    }; // Size: 0x28

    class BreakInfo : public via::clr::ManagedObject {
    public:
        float _BreakRate; // 0x10
        float _RemainPartsHpRate; // 0x14
        bool _IsUseLarger; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    int32_t _TargetMotionLayerNo; // 0x20
    float _BodyScale; // 0x24
    bool _CalcWithoutCogJoint; // 0x28
    char pad_29[0x3];
    float _SmoothingRate; // 0x2c
    via::Range _MotionSpeedRate; // 0x30
    chainsaw::HumanRetargetUnitUserData::RangeToValue* _BodyScaleToDynamicFeatureRate; // 0x48
    chainsaw::HumanRetargetUnitUserData::RangeToValue* _CrazyToDynamicFeatureRate; // 0x50
    float _RagdollThreshold; // 0x58
    char pad_5c[0x4];
    chainsaw::DampingParam* _WeaponReflectionDamping; // 0x60
    chainsaw::DampingParam* _DynamicsFeatureDamping; // 0x68
    chainsaw::HumanRetargetUnitUserData::BreakInfo* _BreakArmInfo; // 0x70
    chainsaw::HumanRetargetUnitUserData::BreakInfo* _BreakLegInfo; // 0x78
    via::motion::RetargetRigResourceHolder* _RetargetRigAsset; // 0x80
    chainsaw::FeatureBankruptcyControl* _FeatureBackruptcyControl; // 0x88
    chainsaw::RetargetMotionAppendSettings* _MotionAppendSettings; // 0x90
    chainsaw::RetargetParameter* _DefaultParameter; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
