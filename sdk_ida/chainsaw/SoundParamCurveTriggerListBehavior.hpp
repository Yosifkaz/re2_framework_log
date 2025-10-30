#pragma once
#include "..\soundlib\SoundContainerExtensionBase.hpp"
class chainsaw::ParamCurveAnimator;
class System::Collections::Generic::List_1_chainsaw::SoundParamCurveTriggerParam_;
#pragma pack(push, 1)
class chainsaw::SoundParamCurveTriggerListBehavior : public soundlib::SoundContainerExtensionBase {
public:
    System::Collections::Generic::List_1_chainsaw::SoundParamCurveTriggerParam_* _ParamCurveTriggerParamList_k__BackingField; // 0x28
    chainsaw::ParamCurveAnimator* _ParamCurveAnimator; // 0x30
    float _PrevValue; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
