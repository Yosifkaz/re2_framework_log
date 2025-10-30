#pragma once
#include "..\soundlib\SoundObjectBase.hpp"
class chainsaw::SoundParamCurveTrigger;
#pragma pack(push, 1)
class chainsaw::SoundParamCurveTriggerParam : public soundlib::SoundObjectBase {
public:
    chainsaw::SoundParamCurveTrigger* _ParamCurveTrigger_k__BackingField; // 0x10
    float _CurrentValue_k__BackingField; // 0x18
    bool _IsOver_k__BackingField; // 0x1c
    char pad_1d[0x3];
    float _Timer_k__BackingField; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
