#pragma once
#include "..\..\..\via\Quaternion.hpp"
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::ValueInterpolater_1_via::Quaternion_;
class via::GameObject;
class chainsaw::AcItemModelScalingController;
class chainsaw::DetailSearchGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::gui::attachecase::WorkBase : public chainsaw::AppObjectBase {
public:
    class Mode__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Quaternion _Q0; // 0x10
    float _LerpTime; // 0x30
    char pad_34[0xc];
    via::vec3 _Offset; // 0x40
    char pad_5c[0x4];
    via::vec3 _CurrStartPos_k__BackingField; // 0x60
    char pad_7c[0x4];
    float _ElapsedTime_Pos_k__BackingField; // 0x80
    float _ElapsedTime_Rot_k__BackingField; // 0x84
    bool _IsDirty_Pos_k__BackingField; // 0x88
    bool _IsDirty_Rot_k__BackingField; // 0x89
    char pad_8a[0x6];
    via::GameObject* _OwnerObject; // 0x90
    via::GameObject* _ModelControlObject; // 0x98
    chainsaw::AcItemModelScalingController* _ScalingController; // 0xa0
    chainsaw::DetailSearchGuiParamHolder* _ParamHolder; // 0xa8
    chainsaw::ValueInterpolater_1_via::Quaternion_* _RotationInterpolater; // 0xb0
    char pad_b8[0x8];
}; // Size: 0xc0
#pragma pack(pop)
